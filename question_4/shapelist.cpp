// M'theo Shongwe
// Student Number: 64329488

/*
This class implements the singleton pattern
The code creates a single instance of this class's
object that contains a list variable of type shape
and adds shapes to this list and returns a shape.
Extended to become the originator of the memento pattern
*/

#include "shapelist.h"

//initializing static instance variable of type
//shapeList to NULL
ShapeList* ShapeList::instance = NULL;


ShapeList::ShapeList(QObject *parent)
    : QObject{parent}
{

}

/*
If there is no instance created this function
creates one and returns it or it just returns the
current instance of the class
*/
ShapeList* ShapeList::getInstance()
{
    if(instance == NULL){
        instance = new ShapeList();
    }
    return instance;
}

//adds an new shape to the list of shapes
void ShapeList::addShape(Shape *s)
{
    shape_list.append(s);
}

//returns the size of the list of shapes
int ShapeList::getSize()
{
    return shape_list.size();
}

//returns the shape at index i
Shape *ShapeList::getShapeAt(int i)
{
    if(!shape_list.isEmpty()){
        return shape_list.at(i);
    }
    return NULL;
}

//creates a memento of its current state and
//and returns the memento
ShapeListMemeto* ShapeList::createMemento()
{
    ShapeListMemeto* m = new ShapeListMemeto(this);
    m->setState(shape_list);
    return m;
}

//Recieves a memento of a previous state and
//restores it
void ShapeList::restore(ShapeListMemeto *m)
{
    if(m == NULL)
        return;
    shape_list = m->getState();
}
