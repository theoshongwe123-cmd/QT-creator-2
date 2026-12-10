// M'theo Shongwe
// Student Number: 64329488
#include "shape1property.h"

Shape1Property::Shape1Property(QObject *parent)
    : Shape{parent}
{
    property1 = 0;
}

//sets shapes property 1
void Shape1Property::setProperty1(int p1)
{
    property1 = p1;
}

//returns shapes property 1
int Shape1Property::getProperty1() const
{
    return property1;
}
