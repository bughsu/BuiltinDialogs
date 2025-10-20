#ifndef CBUILTINDIALOG_H
#define CBUILTINDIALOG_H

#include <QDialog>
#include <QPushButton>
#include <QTextEdit>
class Cbuiltindialog : public QDialog
{
    Q_OBJECT

public:
    Cbuiltindialog(QWidget *parent = nullptr);
    ~Cbuiltindialog();
private:
    QTextEdit *displayTextEdit;
    QPushButton *colorPushBtn;
    QPushButton *errorPushBtn;
    QPushButton *filePushBtn;
    QPushButton *fontPushBtn;
    QPushButton *inputPushBtn;
    QPushButton *pagePushBtn;
    QPushButton *progressPushBtn;
    QPushButton *printPushBtn;
};
#endif // CBUILTINDIALOG_H
