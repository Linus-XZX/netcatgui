#include "customtextedit.h"

CustomTextEdit::CustomTextEdit(QWidget *parent) :
    QTextEdit(parent)
{
}

void CustomTextEdit::keyPressEvent ( QKeyEvent * e )
{
    if( e->key() == Qt::Key_Enter ||
        e->key() == Qt::Key_Return )
    {
        if (e->modifiers() & Qt::ShiftModifier)
            QTextEdit::keyPressEvent(e);
        else
            emit EnterPressed();
    } else
        QTextEdit::keyPressEvent(e);
}

void CustomTextEdit::receiveText(QString received) {

    for (auto i = received.begin() ; i != received.end(); i++) {
        char character = i->unicode();
        if (character == 10 || (character >= 32 && character <= 122)) {
            this->insertPlainText(QString::fromUtf8(&character, 1));
        } else {
            QString code = "[0x";
            code.append(QString::number(character, 16));
            code.append(']');
            this->setFontItalic(true);
            this->insertPlainText(code);
            this->setFontItalic(false);
        }
    }
}