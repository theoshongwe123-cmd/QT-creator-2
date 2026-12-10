// M'theo Shongwe
// Student Number: 64329488

/*
This class renders and displays the
shape that is passed to it
*/

#include "shaperender.h"
#include <QPainter>

//constructor initializes everything
ShapeRender::ShapeRender(QWidget *parent)
    : QWidget{parent}
{
    shape = NULL;
    setBackgroundRole(QPalette::Base);
    setAutoFillBackground(true);
}

//sets the shape and updates the render
void ShapeRender::setShape(Shape *s)
{
    shape = s;
    update();
}

//creates painter and paints the shape on the screen
void ShapeRender::paintEvent(QPaintEvent *e)
{
    QPainter shape_painter(this);
    if(shape != NULL){
        shape->setX(width()/2);
        shape->setY(height()/2);
        shape->draw(shape_painter);
    }
}
