#include "exampleclass.h"
#include <QDebug>
#include <QThread>

ExampleClass::ExampleClass(QObject *parent)
    : QObject(parent)
{
    QObject::connect(this, &ExampleClass::readyToSay, this, &ExampleClass::sayHelloSlot);
}

void ExampleClass::startToWait()
{
    qDebug() << "Aloitus";

    QThread::msleep(1000);
    emit readyToSay();

    qDebug() << "Loppu";
}

void ExampleClass::sayHelloSlot()
{
    qDebug() << "Terveppä terve";
}
