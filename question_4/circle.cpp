// M'theo Shongwe
// Student Number: 64329488
#include "circle.h"

Circle::Circle(QObject *parent)
    : Shape1Property{parent}
{}

void Circle::draw(QPainter &painter)
{
    QPen pen;
    pen.setWidth(pen_width);
    pen.setColor(pen_colour);
    painter.setBrush(fill_colour);
    painter.setPen(pen);

    painter.drawEllipse(x,y,property1,property1);
}
