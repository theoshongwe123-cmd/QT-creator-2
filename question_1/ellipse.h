// M'theo Shongwe
// Student Number: 64329488
#ifndef ELLIPSE_H
#define ELLIPSE_H

#include "shape2property.h"

class Ellipse : public Shape2Property
{
    Q_OBJECT
public:
    explicit Ellipse(QObject *parent = nullptr);

    //
    void draw(QPainter& painter);
};

#endif // ELLIPSE_H
