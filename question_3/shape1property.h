// M'theo Shongwe
// Student Number: 64329488
#ifndef SHAPE1PROPERTY_H
#define SHAPE1PROPERTY_H

#include "shape.h"

class Shape1Property : public Shape
{
    Q_OBJECT
    Q_PROPERTY(int property1 READ getProperty1 WRITE setProperty1)
protected:
    int property1;
public:
    explicit Shape1Property(QObject *parent = nullptr);

    //setter
    void setProperty1(int p1);

    //getter
    int getProperty1() const;

    virtual void draw(QPainter &painter) = 0;
};

#endif // SHAPE1PROPERTY_H
