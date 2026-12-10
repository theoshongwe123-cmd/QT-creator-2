// M'theo Shongwe
// Student Number: 64329488

/*
This class implements the factory pattern
It recieves a string list with shape properties
and uses it to create the shape and returns it
to the client class.
*/

#include "shapefactory.h"

ShapeFactory::ShapeFactory(QObject *parent)
    : QObject{parent}
{}

//sets shape property string list
void ShapeFactory::setList(QStringList pl)
{
    property_list = pl;
}

//creates a shape using properties in
//string list and returns the shape
Shape *ShapeFactory::getShape()
{
    if(property_list[0] == "Circle"){
        Circle* circle = new Circle(this);
        circle->setFillColour(QColor(property_list[1]));
        circle->setPenColour(QColor(property_list[2]));
        circle->setPenWidth(property_list[3].toInt());
        circle->setProperty1(property_list[4].toInt());
        return circle;
    }else if(property_list[0] == "Ellipse"){
        Ellipse* ellipse = new Ellipse(this);
        ellipse->setFillColour(QColor(property_list[1]));
        ellipse->setPenColour(QColor(property_list[2]));
        ellipse->setPenWidth(property_list[3].toInt());
        ellipse->setProperty1(property_list[4].toInt());
        ellipse->setProperty2(property_list[5].toInt());
        return ellipse;
    }else if(property_list[0] == "Rectangle"){
        Rectangle* rec = new Rectangle(this);
        rec->setFillColour(QColor(property_list[1]));
        rec->setPenColour(QColor(property_list[2]));
        rec->setPenWidth(property_list[3].toInt());
        rec->setProperty1(property_list[4].toInt());
        rec->setProperty2(property_list[5].toInt());
        return rec;
    }else if(property_list[0] == "Square"){
        Square* square = new Square(this);
        square->setFillColour(QColor(property_list[1]));
        square->setPenColour(QColor(property_list[2]));
        square->setPenWidth(property_list[3].toInt());
        square->setProperty1(property_list[4].toInt());
        return square;
    }else{
        return NULL;
    }
}
