// M'theo Shongwe
// Student Number: 64329488

/*
Memento class of the memento pattern
recieves a memento of the shape list current state
and returns it to the caretaker class.
*/

#include "shapelistmemeto.h"

ShapeListMemeto::ShapeListMemeto(QObject *parent)
    : QObject{parent}
{}

//returns the saved state of the shape list
QList<Shape *> ShapeListMemeto::getState()
{
    return backup_list;
}

//recieves the current state of the shape list class
void ShapeListMemeto::setState(QList<Shape *> sl)
{
    backup_list = sl;
}
