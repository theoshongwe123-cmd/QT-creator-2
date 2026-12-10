// M'theo Shongwe
// Student Number: 64329488

/*
Caretaker class of the memento pattern stores
the previous state of list as a memento
*/

#include "backup.h"

Backup::Backup(QObject *parent)
    : QObject{parent}
{
    list_memento = NULL;
}

//sets the memento
void Backup::setMemento(ShapeListMemeto *m)
{
    list_memento = m;
}

//returns the memento
ShapeListMemeto *Backup::getMemento()
{
    if(list_memento != NULL)
        return list_memento;

    return NULL;
}
