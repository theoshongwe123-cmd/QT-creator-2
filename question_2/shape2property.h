// M'theo Shongwe
// Student Number: 64329488
#ifndef SHAPE2PROPERTY_H
#define SHAPE2PROPERTY_H

#include "shape1property.h"

class Shape2Property : public Shape1Property
{
    Q_OBJECT

protected:
    int property_2;
public:
    explicit Shape2Property(QObject *parent = nullptr);

    //setter
    void setProperty2(int p2);

    //getter
    int getProperty2() const;

    virtual void draw(QPainter &painter) = 0;
};

#endif // SHAPE2PROPERTY_H
