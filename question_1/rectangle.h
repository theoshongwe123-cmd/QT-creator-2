// M'theo Shongwe
// Student Number: 64329488
#ifndef RECTANGLE_H
#define RECTANGLE_H

#include "shape2property.h"

class Rectangle : public Shape2Property
{
    Q_OBJECT
public:
    explicit Rectangle(QObject *parent = nullptr);

    //
    void draw(QPainter& painter);
};

#endif // RECTANGLE_H
