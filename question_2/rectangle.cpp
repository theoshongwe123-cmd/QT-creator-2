// M'theo Shongwe
// Student Number: 64329488
#include "rectangle.h"

Rectangle::Rectangle(QObject *parent)
    : Shape2Property{parent}
{}

//Draws a rectangle
void Rectangle::draw(QPainter& painter)
{
    QPen pen;
    pen.setWidth(pen_width);
    pen.setColor(pen_colour);
    painter.setBrush(fill_colour);
    painter.setPen(pen);

    painter.drawRect(x,y,property1,property_2);
}
