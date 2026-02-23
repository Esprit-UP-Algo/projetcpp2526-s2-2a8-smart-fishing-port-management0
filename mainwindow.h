#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QDate>
#include <QString>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void onAddEmployeeClicked();
    void onClearFormClicked();
    void onUpdateEmployeeClicked();
    void onDeleteEmployeeClicked();
    void onEmployeeRowSelected();

private:
    void setupEmployeeTable();
    QString normalizedInput(const QString &text, const QString &placeholderValue) const;
    void fillFormFromTableRow(int row);
    void refreshEmployeeTable();
    void loadEmployeesFromDatabase();
    bool insertEmployeeInDatabase(const QString &id,
                                  const QString &nom,
                                  const QString &prenom,
                                  const QString &sexe,
                                  const QString &situation,
                                  const QDate &dateValue,
                                  const QString &nationalite);
    bool updateEmployeeInDatabase(const QString &id,
                                  const QString &nom,
                                  const QString &prenom,
                                  const QString &sexe,
                                  const QString &situation,
                                  const QDate &dateValue,
                                  const QString &nationalite);
    bool deleteEmployeeInDatabase(const QString &id);
    void appendEmployeeToTable(const QString &id,
                               const QString &nom,
                               const QString &prenom,
                               const QString &sexe,
                               const QString &situation,
                               const QDate &dateValue,
                               const QString &nationalite);

    Ui::MainWindow *ui;
};
#endif // MAINWINDOW_H
