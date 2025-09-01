#include "registerdialog.h"
#include "ui_registerdialog.h"
#include "global.h"

RegisterDialog::RegisterDialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::RegisterDialog)
{
    ui->setupUi(this);
    ui->pass_edit->setEchoMode(QLineEdit::Password);
    ui->confirm_edit->setEchoMode(QLineEdit::Password);
    ui->err_tip->setProperty("state","normal");
    repolish(ui->err_tip);
}

RegisterDialog::~RegisterDialog()
{
    delete ui;
}

void RegisterDialog::on_get_code_clicked()
{
    auto email = ui->email_edit->text();
    //QRegularExpression regex(R"((\w+)(@\w+)(\.)(\w+))");
    QRegularExpression regex(R"(^[a-zA-Z0-9_.+-]+@[a-zA-Z0-9-]+\.[a-zA-Z0-9-.]+$)");
    bool match = regex.match(email).hasMatch();
    if(match){
        showTip(tr("邮箱格式正确"), true);
        //发送http验证码
    }else{
        showTip(tr("邮箱格式不正确"), false);
    }
}

void RegisterDialog::showTip(QString str, bool b_ok)
{
    ui->err_tip->setProperty("state", b_ok ? "normal" : "err");
    ui->err_tip->setText(str);
    repolish(ui->err_tip);
}

