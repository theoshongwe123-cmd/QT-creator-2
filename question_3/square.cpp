// M'theo Shongwe
// Student Number: 64329488
#include "square.h"

Square::Square(QObject *parent)
    : Shape1Property{parent}
{}

//Draws a square
void Square::draw(QPainter &painter)
{
    QPen pen;
    pen.setWidth(pen_width);
    pen.setColor(pen_colour);
    painter.setBrush(fill_colour);
    painter.setPen(pen);

    painter.drawRect(x,y,property1,property1);
}
