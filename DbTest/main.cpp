#include "mainwindow.h"

#include <QApplication>
#include <QSqlDatabase>
#include <QDebug>
#include <QSqlError>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);

    qDebug() << "Available Drivers:" << QSqlDatabase::drivers();

    if (QSqlDatabase::isDriverAvailable("QMYSQL")) {
        qDebug() << "MySQL driver loaded successfully!";


        QSqlDatabase db = QSqlDatabase::addDatabase("QMYSQL");
        db.setHostName("localhost");
        db.setPort(3306);
        db.setDatabaseName("mysql");
        db.setUserName("root");
        db.setPassword("jorry721");

        if (db.open()) {
            qDebug() << "Connected to MySQL successfully!";
            db.close();
        } else {
            qDebug() << "Connection failed:" << db.lastError().text();
        }
    } else {
        qDebug() << "MySQL driver NOT found! Please check the plugin.";
    }

    return QCoreApplication::exec();
}
