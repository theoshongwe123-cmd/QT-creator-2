// M'theo Shongwe
// Student Number: 64329488
#ifndef CIRCLE_H
#define CIRCLE_H

#include "shape1property.h"

class Circle : public Shape1Property
{
    Q_OBJECT
public:
    explicit Circle(QObject *parent = nullptr);

    //
    void draw(QPainter& painter);
};

#endif // CIRCLE_H
