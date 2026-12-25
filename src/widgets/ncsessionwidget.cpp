#include "ncsessionwidget.h"

NcSessionWidget::NcSessionWidget(QWidget *parent, bool EndMessagesWithNewLine, Encoding encoding)
    : QWidget(parent), ui(new Ui::NcSessionWidget), end_messages_with_newline(EndMessagesWithNewLine), text_encoding(encoding)
{
    ui->setupUi(this);
    ui->sendButton->setEnabled(false);

    ui->userInputASCIIEdit->setValue(0);

    QObject::connect(ui->userInputTextEdit, SIGNAL(EnterPressed()), this, SLOT(SendMessage()));
    QObject::connect(ui->userInputASCIIEdit, SIGNAL(valueChanged(int)), ui->userInputASCIIDisplay, SLOT(setChar(int)));
}

NcSessionWidget::~NcSessionWidget()
{
    delete ui;
}

void NcSessionWidget::updateEndMessagesWithNewLine(bool checked)
{
    end_messages_with_newline = checked;
}

void NcSessionWidget::updateTextEncoding(Encoding encoding)
{
    text_encoding = encoding;
}

bool NcSessionWidget::getEndMessagesWithNewLine()
{
    return end_messages_with_newline;
}

NcSessionWidget::Encoding NcSessionWidget::getTextEncoding()
{
    return text_encoding;
}

QString NcSessionWidget::getTextEncodingName()
{
    switch (getTextEncoding())
    {
    case Latin1:
        return tr("Latin-1");
    case System:
        return tr("System");
    // case Utf8:
    default:
        return tr("UTF-8");
    }
}

QString NcSessionWidget::getStatusMessage()
{
    return statusMessage;
}

void NcSessionWidget::setStatusMessage(QString message)
{
    statusMessage = message;
}

QString NcSessionWidget::getSessionName()
{
    return sessionName;
}

void NcSessionWidget::setSessionName(QString name)
{
    sessionName = name;
}

QString NcSessionWidget::getSessionLog()
{
    return ui->sessionTextEdit->toPlainText();
}

void NcSessionWidget::selectAll()
{
    if(ui->userInputTextEdit->hasFocus())
       ui->userInputTextEdit->selectAll();
    else
       ui->sessionTextEdit->selectAll();
}

void NcSessionWidget::paste()
{
    ui->userInputTextEdit->paste();
}

void NcSessionWidget::copy()
{
    if(ui->userInputTextEdit->hasFocus())
        ui->userInputTextEdit->copy();
    else
        ui->sessionTextEdit->copy();
}

void NcSessionWidget::Connect()
{
    this->ui->startButton->animateClick();
}

void NcSessionWidget::Disconnect()
{
    this->ui->startButton->animateClick();
}

void NcSessionWidget::SendMessage()
{
    this->ui->sendButton->animateClick();
}

void NcSessionWidget::SendChar()
{
    this->ui->sendButtonASCII->animateClick();
}