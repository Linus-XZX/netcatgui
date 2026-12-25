#ifndef CHARDISPLAY_H
#define CHARDISPLAY_H

#include <QLabel>

class CharDisplay : public QLabel {
    Q_OBJECT
public:
    explicit CharDisplay(QWidget *parent = 0);
public slots:
    virtual void setChar(int code);
};

#endif // CHARDISPLAY_H
