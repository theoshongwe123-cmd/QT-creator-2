// M'theo Shongwe
// Student Number: 64329488
#include "ellipse.h"

Ellipse::Ellipse(QObject *parent)
    : Shape2Property{parent}
{}

//Draws an ellipse
void Ellipse::draw(QPainter &painter)
{
    QPen pen;
    pen.setWidth(pen_width);
    pen.setColor(pen_colour);
    painter.setBrush(fill_colour);
    painter.setPen(pen);

    painter.drawEllipse(x,y,property1,property_2);
}
