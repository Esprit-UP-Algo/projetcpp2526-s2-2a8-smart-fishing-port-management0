/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.7.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QDate>
#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QStackedWidget *stackedWidget;
    QWidget *bateaux;
    QGroupBox *groupBox;
    QLabel *label_69;
    QLineEdit *lineEdit_35;
    QLabel *label_70;
    QLineEdit *lineEdit_36;
    QLabel *label_71;
    QLineEdit *lineEdit_37;
    QLabel *label_72;
    QComboBox *comboBox_21;
    QLabel *label_73;
    QComboBox *comboBox_22;
    QLabel *label_74;
    QDateEdit *dateEdit_8;
    QLineEdit *lineEdit_38;
    QPushButton *pushButton_45;
    QPushButton *pushButton_46;
    QLabel *label_76;
    QLabel *label_75;
    QGroupBox *groupBox_2;
    QLineEdit *lineEdit_39;
    QPushButton *pushButton_47;
    QLabel *label_77;
    QComboBox *comboBox_23;
    QTableWidget *tableWidget_7;
    QPushButton *pushButton_48;
    QPushButton *pushButton_49;
    QPushButton *pushButton_50;
    QPushButton *pushButton_51;
    QLabel *label_78;
    QWidget *page_4;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1537, 712);
        MainWindow->setStyleSheet(QString::fromUtf8("QWidget {\n"
"    background-color: qlineargradient(\n"
"        x1:0, y1:0,\n"
"        x2:0, y2:1,\n"
"        stop:0 #F4F7FA,\n"
"        stop:1 #DDE7F0\n"
"    );\n"
"}\n"
"\n"
""));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        stackedWidget = new QStackedWidget(centralwidget);
        stackedWidget->setObjectName("stackedWidget");
        stackedWidget->setGeometry(QRect(180, 0, 1361, 771));
        bateaux = new QWidget();
        bateaux->setObjectName("bateaux");
        groupBox = new QGroupBox(bateaux);
        groupBox->setObjectName("groupBox");
        groupBox->setGeometry(QRect(10, 0, 371, 661));
        groupBox->setStyleSheet(QString::fromUtf8("/* ===== GLOBAL ===== */\n"
"QWidget {\n"
"    background-color: #F4F7FA;\n"
"    font-family: \"Segoe UI\";\n"
"    font-size: 14px;\n"
"    color: #1E2A38;\n"
"}\n"
"\n"
"/* ===== GROUP BOX ===== */\n"
"QGroupBox {\n"
"    background-color: #FFFFFF;\n"
"    border: 2px solid #0A3D62;\n"
"    border-radius: 12px;\n"
"    margin-top: 25px;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"QGroupBox::title {\n"
"    subcontrol-origin: margin;\n"
"    left: 15px;\n"
"    padding: 5px 15px 5px 15px;\n"
"    background-color: #0A3D62;\n"
"    color: white;\n"
"    border-radius: 8px;\n"
"    font-size: 16px;\n"
"}\n"
"\n"
"/* ===== LABELS ===== */\n"
"QLabel {\n"
"    font-weight: 600;\n"
"    color: #0A3D62;\n"
"}\n"
"\n"
"/* ===== INPUT FIELDS ===== */\n"
"QLineEdit, QComboBox, QDateEdit {\n"
"    background-color: #FDFEFE;\n"
"    border: 2px solid #D6E4F0;\n"
"    border-radius: 8px;\n"
"    padding: 6px;\n"
"    font-size: 14px;\n"
"}\n"
"\n"
"QLineEdit:focus, QComboBox:focus, QDateEdit:focus {\n"
"    border: 2px so"
                        "lid #00A8CC;\n"
"    background-color: #FFFFFF;\n"
"}\n"
"\n"
"/* ===== COMBOBOX DROPDOWN ===== */\n"
"QComboBox QAbstractItemView {\n"
"    border: 1px solid #0A3D62;\n"
"    background-color: white;\n"
"    selection-background-color: #0A3D62;\n"
"    selection-color: white;\n"
"}\n"
"\n"
"/* ===== DATE EDIT ===== */\n"
"QDateEdit::drop-down {\n"
"    border: none;\n"
"}\n"
"\n"
"/* ===== BUTTONS ===== */\n"
"QPushButton {\n"
"    border-radius: 10px;\n"
"    font-weight: bold;\n"
"    font-size: 15px;\n"
"    padding: 10px;\n"
"}\n"
"\n"
"/* VALIDATE BUTTON */\n"
"QPushButton#pushButton_46 {\n"
"    background-color: #0A3D62;\n"
"    color: white;\n"
"}\n"
"\n"
"QPushButton#pushButton_46:hover {\n"
"    background-color: #145DA0;\n"
"}\n"
"\n"
"QPushButton#pushButton_46:pressed {\n"
"    background-color: #0B2C48;\n"
"}\n"
"\n"
"/* CANCEL BUTTON */\n"
"QPushButton#pushButton_45 {\n"
"    background-color: #E0E6ED;\n"
"    color: #1E2A38;\n"
"}\n"
"\n"
"QPushButton#pushButton_45:hover {\n"
"    background-co"
                        "lor: #C9D6E2;\n"
"}\n"
"\n"
"QPushButton#pushButton_45:pressed {\n"
"    background-color: #B0BEC5;\n"
"}\n"
"\n"
"/* ===== STATUS BAR LABEL ===== */\n"
"QLabel#label_76 {\n"
"    background-color: #E6F7FA;\n"
"    color: #007A8C;\n"
"    font-weight: bold;\n"
"    border-radius: 15px;\n"
"    padding-left: 15px;\n"
"}\n"
""));
        label_69 = new QLabel(groupBox);
        label_69->setObjectName("label_69");
        label_69->setGeometry(QRect(10, 70, 131, 40));
        lineEdit_35 = new QLineEdit(groupBox);
        lineEdit_35->setObjectName("lineEdit_35");
        lineEdit_35->setGeometry(QRect(155, 70, 200, 45));
        label_70 = new QLabel(groupBox);
        label_70->setObjectName("label_70");
        label_70->setGeometry(QRect(10, 140, 131, 40));
        lineEdit_36 = new QLineEdit(groupBox);
        lineEdit_36->setObjectName("lineEdit_36");
        lineEdit_36->setGeometry(QRect(155, 135, 200, 45));
        label_71 = new QLabel(groupBox);
        label_71->setObjectName("label_71");
        label_71->setGeometry(QRect(10, 200, 141, 40));
        lineEdit_37 = new QLineEdit(groupBox);
        lineEdit_37->setObjectName("lineEdit_37");
        lineEdit_37->setGeometry(QRect(155, 200, 200, 45));
        label_72 = new QLabel(groupBox);
        label_72->setObjectName("label_72");
        label_72->setGeometry(QRect(14, 265, 131, 40));
        comboBox_21 = new QComboBox(groupBox);
        comboBox_21->addItem(QString());
        comboBox_21->addItem(QString());
        comboBox_21->setObjectName("comboBox_21");
        comboBox_21->setGeometry(QRect(155, 265, 200, 48));
        label_73 = new QLabel(groupBox);
        label_73->setObjectName("label_73");
        label_73->setGeometry(QRect(14, 330, 131, 40));
        comboBox_22 = new QComboBox(groupBox);
        comboBox_22->addItem(QString());
        comboBox_22->addItem(QString());
        comboBox_22->addItem(QString());
        comboBox_22->setObjectName("comboBox_22");
        comboBox_22->setGeometry(QRect(155, 330, 200, 48));
        label_74 = new QLabel(groupBox);
        label_74->setObjectName("label_74");
        label_74->setGeometry(QRect(14, 395, 131, 40));
        dateEdit_8 = new QDateEdit(groupBox);
        dateEdit_8->setObjectName("dateEdit_8");
        dateEdit_8->setGeometry(QRect(155, 395, 200, 48));
        dateEdit_8->setCalendarPopup(true);
        dateEdit_8->setDate(QDate(2025, 2, 12));
        lineEdit_38 = new QLineEdit(groupBox);
        lineEdit_38->setObjectName("lineEdit_38");
        lineEdit_38->setGeometry(QRect(155, 460, 200, 45));
        pushButton_45 = new QPushButton(groupBox);
        pushButton_45->setObjectName("pushButton_45");
        pushButton_45->setGeometry(QRect(25, 550, 160, 60));
        pushButton_46 = new QPushButton(groupBox);
        pushButton_46->setObjectName("pushButton_46");
        pushButton_46->setGeometry(QRect(195, 550, 160, 60));
        label_76 = new QLabel(groupBox);
        label_76->setObjectName("label_76");
        label_76->setGeometry(QRect(-5, 630, 381, 31));
        label_76->setStyleSheet(QString::fromUtf8("background: rgba(0,180,200,0.1); color: #007A8C; font-weight: 700; border: none; border-radius: 20px;"));
        label_76->setAlignment(Qt::AlignmentFlag::AlignLeading|Qt::AlignmentFlag::AlignLeft|Qt::AlignmentFlag::AlignVCenter);
        label_75 = new QLabel(groupBox);
        label_75->setObjectName("label_75");
        label_75->setGeometry(QRect(20, 460, 131, 40));
        groupBox_2 = new QGroupBox(bateaux);
        groupBox_2->setObjectName("groupBox_2");
        groupBox_2->setGeometry(QRect(380, 10, 961, 631));
        groupBox_2->setStyleSheet(QString::fromUtf8("/* ================= GLOBAL ================= */\n"
"QWidget {\n"
"    background-color: #F4F7FA;\n"
"    font-family: \"Segoe UI\";\n"
"    font-size: 14px;\n"
"    color: #1E2A38;\n"
"}\n"
"\n"
"/* ================= GROUP BOX ================= */\n"
"QGroupBox {\n"
"    background-color: #FFFFFF;\n"
"    border: 2px solid #0A3D62;\n"
"    border-radius: 12px;\n"
"    margin-top: 25px;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"QGroupBox::title {\n"
"    subcontrol-origin: margin;\n"
"    left: 15px;\n"
"    padding: 6px 18px;\n"
"    background-color: #0A3D62;\n"
"    color: white;\n"
"    border-radius: 8px;\n"
"    font-size: 16px;\n"
"}\n"
"\n"
"/* ================= SEARCH FIELD ================= */\n"
"QLineEdit {\n"
"    background-color: #FFFFFF;\n"
"    border: 2px solid #D6E4F0;\n"
"    border-radius: 10px;\n"
"    padding: 8px;\n"
"    font-size: 14px;\n"
"}\n"
"\n"
"QLineEdit:focus {\n"
"    border: 2px solid #00A8CC;\n"
"}\n"
"\n"
"/* ================= COMBOBOX ================= */\n"
"QComboBox {\n"
""
                        "    background-color: #FFFFFF;\n"
"    border: 2px solid #D6E4F0;\n"
"    border-radius: 10px;\n"
"    padding: 6px;\n"
"}\n"
"\n"
"QComboBox:focus {\n"
"    border: 2px solid #00A8CC;\n"
"}\n"
"\n"
"QComboBox QAbstractItemView {\n"
"    background-color: white;\n"
"    border: 1px solid #0A3D62;\n"
"    selection-background-color: #0A3D62;\n"
"    selection-color: white;\n"
"}\n"
"\n"
"/* ================= TABLE ================= */\n"
"QTableWidget {\n"
"    background-color: #FFFFFF;\n"
"    border: 2px solid #D6E4F0;\n"
"    border-radius: 12px;\n"
"    gridline-color: #E6ECF2;\n"
"    alternate-background-color: #F2F6FA;\n"
"    selection-background-color: #0A3D62;\n"
"    selection-color: white;\n"
"}\n"
"\n"
"QHeaderView::section {\n"
"    background-color: #0A3D62;\n"
"    color: white;\n"
"    padding: 6px;\n"
"    border: none;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"/* ================= BUTTONS ================= */\n"
"QPushButton {\n"
"    border-radius: 12px;\n"
"    font-weight: bold;\n"
"    f"
                        "ont-size: 14px;\n"
"    padding: 10px;\n"
"}\n"
"\n"
"/* SEARCH BUTTON */\n"
"QPushButton#pushButton_47 {\n"
"    background-color: #0A3D62;\n"
"    color: white;\n"
"}\n"
"\n"
"QPushButton#pushButton_47:hover {\n"
"    background-color: #145DA0;\n"
"}\n"
"\n"
"/* PDF REPORT */\n"
"QPushButton#pushButton_48 {\n"
"    background-color: #00A8CC;\n"
"    color: white;\n"
"}\n"
"\n"
"QPushButton#pushButton_48:hover {\n"
"    background-color: #007A8C;\n"
"}\n"
"\n"
"/* STATISTICS */\n"
"QPushButton#pushButton_49 {\n"
"    background-color: #145DA0;\n"
"    color: white;\n"
"}\n"
"\n"
"QPushButton#pushButton_49:hover {\n"
"    background-color: #0B2C48;\n"
"}\n"
"\n"
"/* MODIFY */\n"
"QPushButton#pushButton_50 {\n"
"    background-color: #F4F7FA;\n"
"    color: #0A3D62;\n"
"    border: 2px solid #0A3D62;\n"
"}\n"
"\n"
"QPushButton#pushButton_50:hover {\n"
"    background-color: #E0E6ED;\n"
"}\n"
"\n"
"/* DELETE */\n"
"QPushButton#pushButton_51 {\n"
"    background-color: #C0392B;\n"
"    color: white;\n"
"}\n"
"\n"
""
                        "QPushButton#pushButton_51:hover {\n"
"    background-color: #922B21;\n"
"}\n"
"\n"
"/* ================= FILTER LABEL ================= */\n"
"QLabel#label_77 {\n"
"    font-weight: 800;\n"
"    color: #007A8C;\n"
"}\n"
"\n"
"/* ================= STATUS LABEL ================= */\n"
"QLabel#label_78 {\n"
"    background-color: #0A3D62;\n"
"    color: white;\n"
"    border-radius: 18px;\n"
"    padding: 8px 15px;\n"
"    font-weight: bold;\n"
"}\n"
""));
        lineEdit_39 = new QLineEdit(groupBox_2);
        lineEdit_39->setObjectName("lineEdit_39");
        lineEdit_39->setGeometry(QRect(10, 30, 320, 55));
        pushButton_47 = new QPushButton(groupBox_2);
        pushButton_47->setObjectName("pushButton_47");
        pushButton_47->setGeometry(QRect(330, 30, 200, 55));
        label_77 = new QLabel(groupBox_2);
        label_77->setObjectName("label_77");
        label_77->setGeometry(QRect(550, 30, 121, 55));
        label_77->setStyleSheet(QString::fromUtf8("background: transparent; font-weight: 800; color: #007A8C; font-size: 14px;"));
        label_77->setAlignment(Qt::AlignmentFlag::AlignLeading|Qt::AlignmentFlag::AlignLeft|Qt::AlignmentFlag::AlignVCenter);
        comboBox_23 = new QComboBox(groupBox_2);
        comboBox_23->addItem(QString());
        comboBox_23->addItem(QString());
        comboBox_23->addItem(QString());
        comboBox_23->addItem(QString());
        comboBox_23->setObjectName("comboBox_23");
        comboBox_23->setGeometry(QRect(670, 30, 260, 55));
        tableWidget_7 = new QTableWidget(groupBox_2);
        if (tableWidget_7->columnCount() < 7)
            tableWidget_7->setColumnCount(7);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        tableWidget_7->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        tableWidget_7->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        tableWidget_7->setHorizontalHeaderItem(2, __qtablewidgetitem2);
        QTableWidgetItem *__qtablewidgetitem3 = new QTableWidgetItem();
        tableWidget_7->setHorizontalHeaderItem(3, __qtablewidgetitem3);
        QTableWidgetItem *__qtablewidgetitem4 = new QTableWidgetItem();
        tableWidget_7->setHorizontalHeaderItem(4, __qtablewidgetitem4);
        QTableWidgetItem *__qtablewidgetitem5 = new QTableWidgetItem();
        tableWidget_7->setHorizontalHeaderItem(5, __qtablewidgetitem5);
        QTableWidgetItem *__qtablewidgetitem6 = new QTableWidgetItem();
        tableWidget_7->setHorizontalHeaderItem(6, __qtablewidgetitem6);
        tableWidget_7->setObjectName("tableWidget_7");
        tableWidget_7->setGeometry(QRect(10, 90, 930, 400));
        tableWidget_7->setStyleSheet(QString::fromUtf8("/* ================= GLOBAL ================= */\n"
"QWidget {\n"
"    background-color: #F8FAFC;\n"
"    font-family: \"Segoe UI\";\n"
"    font-size: 14px;\n"
"    color: #1F2933;\n"
"}\n"
"\n"
"/* ================= GROUP BOX ================= */\n"
"QGroupBox {\n"
"    background-color: #FFFFFF;\n"
"    border: 1px solid #D9E2EC;\n"
"    border-radius: 8px;\n"
"    margin-top: 22px;\n"
"    font-weight: 600;\n"
"}\n"
"\n"
"QGroupBox::title {\n"
"    subcontrol-origin: margin;\n"
"    left: 14px;\n"
"    padding: 4px 12px;\n"
"    background-color: #102A43;\n"
"    color: white;\n"
"    border-radius: 6px;\n"
"    font-size: 15px;\n"
"    letter-spacing: 1px;\n"
"}\n"
"\n"
"/* ================= LABELS ================= */\n"
"QLabel {\n"
"    color: #334E68;\n"
"    font-weight: 500;\n"
"}\n"
"\n"
"/* ================= INPUTS ================= */\n"
"QLineEdit,\n"
"QComboBox,\n"
"QDateEdit {\n"
"    background-color: #FFFFFF;\n"
"    border: 1px solid #CBD2D9;\n"
"    border-radius: 6px;\n"
"    padding: 6px"
                        ";\n"
"}\n"
"\n"
"QLineEdit:focus,\n"
"QComboBox:focus,\n"
"QDateEdit:focus {\n"
"    border: 1px solid #334E68;\n"
"}\n"
"\n"
"/* Dropdown list */\n"
"QComboBox QAbstractItemView {\n"
"    background-color: #FFFFFF;\n"
"    border: 1px solid #CBD2D9;\n"
"    selection-background-color: #102A43;\n"
"    selection-color: white;\n"
"}\n"
"\n"
"/* ================= TABLE ================= */\n"
"QTableWidget {\n"
"    background-color: #FFFFFF;\n"
"    border: 1px solid #D9E2EC;\n"
"    border-radius: 8px;\n"
"    gridline-color: #E4E7EB;\n"
"    alternate-background-color: #F1F5F9;\n"
"    selection-background-color: #102A43;\n"
"    selection-color: white;\n"
"}\n"
"\n"
"QHeaderView::section {\n"
"    background-color: #102A43;\n"
"    color: white;\n"
"    padding: 6px;\n"
"    border: none;\n"
"    font-weight: 600;\n"
"}\n"
"\n"
"/* ================= BUTTONS ================= */\n"
"QPushButton {\n"
"    border-radius: 6px;\n"
"    padding: 8px;\n"
"    font-weight: 600;\n"
"}\n"
"\n"
"/* PRIMARY ACTION */\n"
""
                        "QPushButton#pushButton_46,\n"
"QPushButton#pushButton_47 {\n"
"    background-color: #102A43;\n"
"    color: white;\n"
"}\n"
"\n"
"QPushButton#pushButton_46:hover,\n"
"QPushButton#pushButton_47:hover {\n"
"    background-color: #243B53;\n"
"}\n"
"\n"
"/* SECONDARY ACTION */\n"
"QPushButton#pushButton_45,\n"
"QPushButton#pushButton_50 {\n"
"    background-color: #FFFFFF;\n"
"    color: #102A43;\n"
"    border: 1px solid #CBD2D9;\n"
"}\n"
"\n"
"QPushButton#pushButton_45:hover,\n"
"QPushButton#pushButton_50:hover {\n"
"    background-color: #F1F5F9;\n"
"}\n"
"\n"
"/* INFO BUTTONS */\n"
"QPushButton#pushButton_48,\n"
"QPushButton#pushButton_49 {\n"
"    background-color: #334E68;\n"
"    color: white;\n"
"}\n"
"\n"
"QPushButton#pushButton_48:hover,\n"
"QPushButton#pushButton_49:hover {\n"
"    background-color: #243B53;\n"
"}\n"
"\n"
"/* DELETE BUTTON */\n"
"QPushButton#pushButton_51 {\n"
"    background-color: #7B1E1E;\n"
"    color: white;\n"
"}\n"
"\n"
"QPushButton#pushButton_51:hover {\n"
"    background-color"
                        ": #5C1515;\n"
"}\n"
"\n"
"/* ================= STATUS LABEL ================= */\n"
"QLabel#label_76,\n"
"QLabel#label_78 {\n"
"    background-color: #102A43;\n"
"    color: white;\n"
"    border-radius: 12px;\n"
"    padding-left: 12px;\n"
"    font-weight: 600;\n"
"}\n"
""));
        tableWidget_7->setAlternatingRowColors(true);
        tableWidget_7->setSelectionBehavior(QAbstractItemView::SelectionBehavior::SelectRows);
        tableWidget_7->setSortingEnabled(true);
        tableWidget_7->horizontalHeader()->setStretchLastSection(true);
        tableWidget_7->verticalHeader()->setVisible(false);
        pushButton_48 = new QPushButton(groupBox_2);
        pushButton_48->setObjectName("pushButton_48");
        pushButton_48->setGeometry(QRect(10, 510, 180, 65));
        pushButton_49 = new QPushButton(groupBox_2);
        pushButton_49->setObjectName("pushButton_49");
        pushButton_49->setGeometry(QRect(200, 510, 231, 65));
        pushButton_50 = new QPushButton(groupBox_2);
        pushButton_50->setObjectName("pushButton_50");
        pushButton_50->setGeometry(QRect(550, 510, 201, 65));
        pushButton_51 = new QPushButton(groupBox_2);
        pushButton_51->setObjectName("pushButton_51");
        pushButton_51->setGeometry(QRect(760, 510, 180, 65));
        label_78 = new QLabel(groupBox_2);
        label_78->setObjectName("label_78");
        label_78->setGeometry(QRect(400, 680, 311, 35));
        label_78->setStyleSheet(QString::fromUtf8("background: #0E4C5E; color: white; border-radius: 20px; padding: 8px; font-weight: bold; font-size: 13px;"));
        label_78->setAlignment(Qt::AlignmentFlag::AlignLeading|Qt::AlignmentFlag::AlignLeft|Qt::AlignmentFlag::AlignVCenter);
        stackedWidget->addWidget(bateaux);
        page_4 = new QWidget();
        page_4->setObjectName("page_4");
        stackedWidget->addWidget(page_4);
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1537, 21));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        stackedWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        groupBox->setTitle(QCoreApplication::translate("MainWindow", "  \342\232\223  ENREGISTRER NAVIRE  ", nullptr));
        label_69->setText(QCoreApplication::translate("MainWindow", "Id employer", nullptr));
        lineEdit_35->setText(QCoreApplication::translate("MainWindow", "id", nullptr));
        lineEdit_35->setPlaceholderText(QCoreApplication::translate("MainWindow", "FISH-2025-001", nullptr));
        label_70->setText(QCoreApplication::translate("MainWindow", "NOM", nullptr));
        lineEdit_36->setText(QCoreApplication::translate("MainWindow", "le nom de employer", nullptr));
        lineEdit_36->setPlaceholderText(QCoreApplication::translate("MainWindow", "BLUE MARLIN", nullptr));
        label_71->setText(QCoreApplication::translate("MainWindow", "Prenom", nullptr));
        lineEdit_37->setText(QCoreApplication::translate("MainWindow", "prenom de lemployer", nullptr));
        lineEdit_37->setPlaceholderText(QCoreApplication::translate("MainWindow", "850 TONNES", nullptr));
        label_72->setText(QCoreApplication::translate("MainWindow", "sexe", nullptr));
        comboBox_21->setItemText(0, QCoreApplication::translate("MainWindow", "Homme", nullptr));
        comboBox_21->setItemText(1, QCoreApplication::translate("MainWindow", "Femme", nullptr));

        label_73->setText(QCoreApplication::translate("MainWindow", "Situation_familiale", nullptr));
        comboBox_22->setItemText(0, QCoreApplication::translate("MainWindow", "celebataire", nullptr));
        comboBox_22->setItemText(1, QCoreApplication::translate("MainWindow", "marie", nullptr));
        comboBox_22->setItemText(2, QCoreApplication::translate("MainWindow", "parse", nullptr));

        label_74->setText(QCoreApplication::translate("MainWindow", "DATE", nullptr));
        lineEdit_38->setText(QCoreApplication::translate("MainWindow", "entrer la nationalite", nullptr));
        lineEdit_38->setPlaceholderText(QCoreApplication::translate("MainWindow", "CAPITAINE MARTIN", nullptr));
        pushButton_45->setText(QCoreApplication::translate("MainWindow", "\342\234\225  ANNULER", nullptr));
        pushButton_46->setText(QCoreApplication::translate("MainWindow", "\342\234\223  VALIDER", nullptr));
        label_76->setText(QCoreApplication::translate("MainWindow", "\360\237\237\242  SYST\303\210ME OP\303\211RATIONNEL \302\267 BASE C\303\224TI\303\210RE", nullptr));
        label_75->setText(QCoreApplication::translate("MainWindow", "Nationalite", nullptr));
        groupBox_2->setTitle(QCoreApplication::translate("MainWindow", "  \360\237\220\237  CENTRE DE COMMANDEMENT FLOTTE  ", nullptr));
        lineEdit_39->setText(QCoreApplication::translate("MainWindow", "Recherche par id", nullptr));
        lineEdit_39->setPlaceholderText(QCoreApplication::translate("MainWindow", "\360\237\224\215  RECHERCHER PAR IMMATRICULATION OU NOM...", nullptr));
        pushButton_47->setText(QCoreApplication::translate("MainWindow", "\360\237\224\215  LANCER RECHERCHE", nullptr));
        label_77->setText(QCoreApplication::translate("MainWindow", "\360\237\223\212  FILTRER PAR", nullptr));
        comboBox_23->setItemText(0, QCoreApplication::translate("MainWindow", "\360\237\224\244 NOM A \342\206\222 Z", nullptr));
        comboBox_23->setItemText(1, QCoreApplication::translate("MainWindow", "\360\237\224\244 NOM Z \342\206\222 A", nullptr));
        comboBox_23->setItemText(2, QCoreApplication::translate("MainWindow", "\360\237\223\205 Date", nullptr));
        comboBox_23->setItemText(3, QCoreApplication::translate("MainWindow", "\360\237\216\243 Nationalite", nullptr));

        QTableWidgetItem *___qtablewidgetitem = tableWidget_7->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("MainWindow", "id employer", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = tableWidget_7->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("MainWindow", "NOM", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = tableWidget_7->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("MainWindow", "Prenom", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = tableWidget_7->horizontalHeaderItem(3);
        ___qtablewidgetitem3->setText(QCoreApplication::translate("MainWindow", "Sexe", nullptr));
        QTableWidgetItem *___qtablewidgetitem4 = tableWidget_7->horizontalHeaderItem(4);
        ___qtablewidgetitem4->setText(QCoreApplication::translate("MainWindow", "situation familiale", nullptr));
        QTableWidgetItem *___qtablewidgetitem5 = tableWidget_7->horizontalHeaderItem(5);
        ___qtablewidgetitem5->setText(QCoreApplication::translate("MainWindow", "Date", nullptr));
        QTableWidgetItem *___qtablewidgetitem6 = tableWidget_7->horizontalHeaderItem(6);
        ___qtablewidgetitem6->setText(QCoreApplication::translate("MainWindow", "nationalite", nullptr));
        pushButton_48->setText(QCoreApplication::translate("MainWindow", "RAPPORT PDF", nullptr));
        pushButton_49->setText(QCoreApplication::translate("MainWindow", "\360\237\223\212  ANALYSE STATISTIQUES", nullptr));
        pushButton_50->setText(QCoreApplication::translate("MainWindow", "MODIFIER", nullptr));
        pushButton_51->setText(QCoreApplication::translate("MainWindow", "SUPPRIMER", nullptr));
        label_78->setText(QCoreApplication::translate("MainWindow", "\360\237\220\237  24 NAVIRES ACTIFS \302\267 3 EN MAINTENANCE", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
