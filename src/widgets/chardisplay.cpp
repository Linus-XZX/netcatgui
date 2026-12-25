#include "chardisplay.h"

CharDisplay::CharDisplay(QWidget *parent) :
    QLabel(parent)
{
}

void CharDisplay::setChar(int code) {
    QString result;
    if (code >= 32 && code <= 126) { // Readable characters
        result = QString("Character ") + char(code);
    } else {
        switch (code) {
        case 0:
            result = "Null terminator \\0";
            break;
        case 9:
            result = "Tab \\t";
            break;
        case 10:
            result = "Line break \\n";
            break;
        case 13:
            result = "Carriage return \\r";
            break;
        default:
            result = "Character code " + QString::number(code);
        }
    }

    this->setText(result);
}