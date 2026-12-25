#ifndef CUSTOMTEXTEDIT_H
#define CUSTOMTEXTEDIT_H

#include <QTextEdit>
#include <QKeyEvent>

class CustomTextEdit : public QTextEdit
{
    Q_OBJECT
public:
    explicit CustomTextEdit(QWidget *parent = 0);
    void receiveText(QString received);

protected:
    void keyPressEvent ( QKeyEvent * e );

signals:
    void EnterPressed();

public slots:

};

#endif // CUSTOMTEXTEDIT_H
