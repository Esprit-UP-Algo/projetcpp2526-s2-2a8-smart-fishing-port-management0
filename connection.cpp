#include "connection.h"
#include <QDebug>

Connection::Connection()
{
}

bool Connection::createconnect()
{
    QSqlDatabase db = QSqlDatabase::addDatabase("QODBC");
    db.setDatabaseName(
        "Driver={Oracle in XE};"
        "Dbq=XE;"
        "Uid=yassine;"
        "Pwd=123456;");

    if (db.open()) {
        return true;
    }

    qDebug() << "Database connection failed:" << db.lastError().text();
    return false;
}
