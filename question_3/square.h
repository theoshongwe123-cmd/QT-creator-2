// M'theo Shongwe
// Student Number: 64329488
#ifndef SQUARE_H
#define SQUARE_H

#include "shape1property.h"

class Square : public Shape1Property
{
    Q_OBJECT
public:
    explicit Square(QObject *parent = nullptr);

    //
    void draw(QPainter& painter);
};

#endif // SQUARE_H
