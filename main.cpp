#include "cbuiltindialog.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    Cbuiltindialog w;
    w.show();
    return a.exec();
}
