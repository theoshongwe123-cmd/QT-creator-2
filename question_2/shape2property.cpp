// M'theo Shongwe
// Student Number: 64329488
#include "shape2property.h"

Shape2Property::Shape2Property(QObject *parent)
    : Shape1Property{parent}
{
    property_2 = 0;
}

//sets shapes property 2
void Shape2Property::setProperty2(int p2)
{
    property_2 = p2;
}

//returns shapes property 2
int Shape2Property::getProperty2() const
{
    return property_2;
}
