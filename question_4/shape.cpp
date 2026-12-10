// M'theo Shongwe
// Student Number: 64329488
#include "shape.h"

//constructor initializes everything
Shape::Shape(QObject *parent)
    : QObject{parent}
{
    pen_width = 0;
    x=0;
    y=0;
    pen_colour.black();
    fill_colour.black();
}

//sets the pen width
void Shape::setPenWidth(int pw)
{
    pen_width = pw;
}

//sets the pen colour
void Shape::setPenColour(QColor pc)
{
    pen_colour = pc;
}

//sets the fill colour
void Shape::setFillColour(QColor fc)
{
    fill_colour = fc;
}

//returns the pen width
int Shape::getPenWidth() const
{
    return pen_width;
}

//returns the pen colour
QColor Shape::getPenColour() const
{
    return pen_colour;
}

//returns the fill colour
QColor Shape::getFillColour() const
{
    return fill_colour;
}

//sets shapes x coordinate
void Shape::setX(int x)
{
    this->x = x;
}

//sets shapes y coordinate
void Shape::setY(int y)
{
    this->y = y;
}

//returns shapes x coordinate
int Shape::getX() const
{
    return x;
}

//returns shapes y coordinate
int Shape::getY() const
{
    return y;
}
