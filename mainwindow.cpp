#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include <algorithm>
#include <cmath>
#include <QDate>
#include <QMessageBox>
#include <QPushButton>
#include <QSqlDatabase>
#include <QSqlDriver>
#include <QSqlError>
#include <QSqlQuery>
#include <QSqlRecord>
#include <QTableWidgetItem>
#include <QVariant>

namespace {
void shrinkWidthOnly(QWidget *root, double factor)
{
    const auto children = root->findChildren<QWidget *>(QString(), Qt::FindDirectChildrenOnly);
    for (QWidget *child : children) {
        QRect g = child->geometry();
        g.setX(static_cast<int>(std::lround(g.x() * factor)));
        g.setWidth(std::max(1, static_cast<int>(std::lround(g.width() * factor))));
        child->setGeometry(g);
        shrinkWidthOnly(child, factor);
    }
}

QString detectEmployeeTableName()
{
    return QStringLiteral("EMPLOYER");
}
}

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    shrinkWidthOnly(ui->centralwidget, 0.88);
    setupEmployeeTable();

    connect(ui->pushButton_46, &QPushButton::clicked, this, &MainWindow::onAddEmployeeClicked);
    connect(ui->pushButton_45, &QPushButton::clicked, this, &MainWindow::onClearFormClicked);
    connect(ui->pushButton_50, &QPushButton::clicked, this, &MainWindow::onUpdateEmployeeClicked);
    connect(ui->pushButton_51, &QPushButton::clicked, this, &MainWindow::onDeleteEmployeeClicked);
    connect(ui->tableWidget_7, &QTableWidget::itemSelectionChanged, this, &MainWindow::onEmployeeRowSelected);

    loadEmployeesFromDatabase();
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::setupEmployeeTable()
{
    ui->tableWidget_7->setRowCount(0);
}

QString MainWindow::normalizedInput(const QString &text, const QString &placeholderValue) const
{
    const QString value = text.trimmed();
    if (value.compare(placeholderValue, Qt::CaseInsensitive) == 0) {
        return QString();
    }
    return value;
}

void MainWindow::fillFormFromTableRow(int row)
{
    if (row < 0 || row >= ui->tableWidget_7->rowCount()) {
        return;
    }

    auto textAt = [this, row](int col) -> QString {
        QTableWidgetItem *item = ui->tableWidget_7->item(row, col);
        return item ? item->text() : QString();
    };

    ui->lineEdit_35->setText(textAt(0));
    ui->lineEdit_36->setText(textAt(1));
    ui->lineEdit_37->setText(textAt(2));
    ui->comboBox_21->setCurrentText(textAt(3));
    ui->comboBox_22->setCurrentText(textAt(4));
    ui->dateEdit_8->setDate(QDate::fromString(textAt(5), "dd/MM/yyyy"));
    ui->lineEdit_38->setText(textAt(6));
}

void MainWindow::refreshEmployeeTable()
{
    ui->tableWidget_7->setRowCount(0);
    loadEmployeesFromDatabase();
}

void MainWindow::loadEmployeesFromDatabase()
{
    QSqlDatabase db = QSqlDatabase::database();
    if (!db.isValid() || !db.isOpen()) {
        return;
    }

    const QString tableName = detectEmployeeTableName();
    QSqlQuery query(db);
    if (!query.exec(QStringLiteral("SELECT ID_EMPLOYER, NOM, PRENOM, SEXE, SITUATION_FAMILIALE, DATE_NAISSANCE, NATIONALITE FROM %1").arg(tableName))) {
        return;
    }

    while (query.next()) {
        QDate dateValue = query.value(5).toDate();
        if (!dateValue.isValid()) {
            dateValue = QDate::fromString(query.value(5).toString(), "dd/MM/yyyy");
        }

        appendEmployeeToTable(query.value(0).toString(),
                              query.value(1).toString(),
                              query.value(2).toString(),
                              query.value(3).toString(),
                              query.value(4).toString(),
                              dateValue,
                              query.value(6).toString());
    }
}

bool MainWindow::insertEmployeeInDatabase(const QString &id,
                                          const QString &nom,
                                          const QString &prenom,
                                          const QString &sexe,
                                          const QString &situation,
                                          const QDate &dateValue,
                                          const QString &nationalite)
{
    QSqlDatabase db = QSqlDatabase::database();
    if (!db.isValid() || !db.isOpen()) {
        return false;
    }

    const QString tableName = QStringLiteral("EMPLOYER");
    const bool supportsTransactions = db.driver() && db.driver()->hasFeature(QSqlDriver::Transactions);
    if (supportsTransactions) {
        db.transaction();
    }

    QSqlQuery query(db);
    query.prepare(QStringLiteral(
        "INSERT INTO %1 (ID_EMPLOYER, NOM, PRENOM, SEXE, SITUATION_FAMILIALE, DATE_NAISSANCE, NATIONALITE) "
        "VALUES (:id, :nom, :prenom, :sexe, :situation, :date_value, :nationalite)")
                      .arg(tableName));
    query.bindValue(":id", id);
    query.bindValue(":nom", nom);
    query.bindValue(":prenom", prenom);
    query.bindValue(":sexe", sexe);
    query.bindValue(":situation", situation);
    query.bindValue(":date_value", dateValue);
    query.bindValue(":nationalite", nationalite);

    if (!query.exec()) {
        if (supportsTransactions) {
            db.rollback();
        }
        const QString errorText = query.lastError().text();
        if (errorText.contains("ORA-00001", Qt::CaseInsensitive) ||
            errorText.contains("unique constraint", Qt::CaseInsensitive)) {
            QMessageBox::warning(this,
                                 tr("ID existe deja"),
                                 tr("Cet ID employer existe deja. Utilise un autre ID."));
        } else {
            QMessageBox::critical(this, tr("Erreur BD"), errorText);
        }
        return false;
    }

    if (supportsTransactions && !db.commit()) {
        QMessageBox::critical(this, tr("Erreur BD"), db.lastError().text());
        return false;
    }

    return true;
}

bool MainWindow::updateEmployeeInDatabase(const QString &id,
                                          const QString &nom,
                                          const QString &prenom,
                                          const QString &sexe,
                                          const QString &situation,
                                          const QDate &dateValue,
                                          const QString &nationalite)
{
    QSqlDatabase db = QSqlDatabase::database();
    if (!db.isValid() || !db.isOpen()) {
        return false;
    }

    QSqlQuery query(db);
    query.prepare(QStringLiteral(
        "UPDATE EMPLOYER SET NOM=:nom, PRENOM=:prenom, SEXE=:sexe, "
        "SITUATION_FAMILIALE=:situation, DATE_NAISSANCE=:date_value, NATIONALITE=:nationalite "
        "WHERE ID_EMPLOYER=:id"));
    query.bindValue(":id", id);
    query.bindValue(":nom", nom);
    query.bindValue(":prenom", prenom);
    query.bindValue(":sexe", sexe);
    query.bindValue(":situation", situation);
    query.bindValue(":date_value", dateValue);
    query.bindValue(":nationalite", nationalite);

    if (!query.exec()) {
        QMessageBox::critical(this, tr("Erreur BD"), query.lastError().text());
        return false;
    }

    if (query.numRowsAffected() <= 0) {
        QMessageBox::warning(this, tr("Introuvable"), tr("Aucun employe avec cet ID."));
        return false;
    }

    return true;
}

bool MainWindow::deleteEmployeeInDatabase(const QString &id)
{
    QSqlDatabase db = QSqlDatabase::database();
    if (!db.isValid() || !db.isOpen()) {
        return false;
    }

    QSqlQuery query(db);
    query.prepare(QStringLiteral("DELETE FROM EMPLOYER WHERE ID_EMPLOYER=:id"));
    query.bindValue(":id", id);

    if (!query.exec()) {
        QMessageBox::critical(this, tr("Erreur BD"), query.lastError().text());
        return false;
    }

    if (query.numRowsAffected() <= 0) {
        QMessageBox::warning(this, tr("Introuvable"), tr("Aucun employe avec cet ID."));
        return false;
    }

    return true;
}

void MainWindow::appendEmployeeToTable(const QString &id,
                                       const QString &nom,
                                       const QString &prenom,
                                       const QString &sexe,
                                       const QString &situation,
                                       const QDate &dateValue,
                                       const QString &nationalite)
{
    const int row = ui->tableWidget_7->rowCount();
    ui->tableWidget_7->insertRow(row);
    ui->tableWidget_7->setItem(row, 0, new QTableWidgetItem(id));
    ui->tableWidget_7->setItem(row, 1, new QTableWidgetItem(nom));
    ui->tableWidget_7->setItem(row, 2, new QTableWidgetItem(prenom));
    ui->tableWidget_7->setItem(row, 3, new QTableWidgetItem(sexe));
    ui->tableWidget_7->setItem(row, 4, new QTableWidgetItem(situation));
    ui->tableWidget_7->setItem(row, 5, new QTableWidgetItem(dateValue.toString("dd/MM/yyyy")));
    ui->tableWidget_7->setItem(row, 6, new QTableWidgetItem(nationalite));
}

void MainWindow::onAddEmployeeClicked()
{
    const QString id = normalizedInput(ui->lineEdit_35->text(), "id");
    const QString nom = normalizedInput(ui->lineEdit_36->text(), "le nom de employer");
    const QString prenom = normalizedInput(ui->lineEdit_37->text(), "prenom de lemployer");
    const QString nationalite = normalizedInput(ui->lineEdit_38->text(), "entrer la nationalite");
    const QString sexe = ui->comboBox_21->currentText();
    const QString situation = ui->comboBox_22->currentText();
    const QDate dateValue = ui->dateEdit_8->date();

    if (id.isEmpty() || nom.isEmpty() || prenom.isEmpty() || nationalite.isEmpty()) {
        QMessageBox::warning(this, tr("Champs manquants"), tr("Remplis tous les champs avant de valider."));
        return;
    }

    if (!insertEmployeeInDatabase(id, nom, prenom, sexe, situation, dateValue, nationalite)) {
        return;
    }

    refreshEmployeeTable();
    QMessageBox::information(this, tr("Ajout reussi"), tr("Les donnees ont ete enregistrees."));
    onClearFormClicked();
}

void MainWindow::onUpdateEmployeeClicked()
{
    const QString id = normalizedInput(ui->lineEdit_35->text(), "id");
    const QString nom = normalizedInput(ui->lineEdit_36->text(), "le nom de employer");
    const QString prenom = normalizedInput(ui->lineEdit_37->text(), "prenom de lemployer");
    const QString nationalite = normalizedInput(ui->lineEdit_38->text(), "entrer la nationalite");
    const QString sexe = ui->comboBox_21->currentText();
    const QString situation = ui->comboBox_22->currentText();
    const QDate dateValue = ui->dateEdit_8->date();

    if (id.isEmpty()) {
        QMessageBox::warning(this, tr("ID requis"), tr("Choisis une ligne ou saisis un ID."));
        return;
    }

    if (!updateEmployeeInDatabase(id, nom, prenom, sexe, situation, dateValue, nationalite)) {
        return;
    }

    refreshEmployeeTable();
    QMessageBox::information(this, tr("Modification reussie"), tr("Employe modifie avec succes."));
}

void MainWindow::onDeleteEmployeeClicked()
{
    const QString id = normalizedInput(ui->lineEdit_35->text(), "id");
    if (id.isEmpty()) {
        QMessageBox::warning(this, tr("ID requis"), tr("Choisis une ligne ou saisis un ID."));
        return;
    }

    const auto choice = QMessageBox::question(this,
                                              tr("Confirmation"),
                                              tr("Supprimer l'employe ID %1 ?").arg(id),
                                              QMessageBox::Yes | QMessageBox::No);
    if (choice != QMessageBox::Yes) {
        return;
    }

    if (!deleteEmployeeInDatabase(id)) {
        return;
    }

    refreshEmployeeTable();
    QMessageBox::information(this, tr("Suppression reussie"), tr("Employe supprime avec succes."));
    onClearFormClicked();
}

void MainWindow::onEmployeeRowSelected()
{
    const int row = ui->tableWidget_7->currentRow();
    fillFormFromTableRow(row);
}

void MainWindow::onClearFormClicked()
{
    ui->lineEdit_35->clear();
    ui->lineEdit_36->clear();
    ui->lineEdit_37->clear();
    ui->lineEdit_38->clear();
    ui->comboBox_21->setCurrentIndex(0);
    ui->comboBox_22->setCurrentIndex(0);
    ui->dateEdit_8->setDate(QDate::currentDate());
}
