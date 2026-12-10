// M'theo Shongwe
// Student Number: 64329488
#ifndef SHAPELIST_H
#define SHAPELIST_H

#include <QObject>
#include "shapelistmemeto.h"

class ShapeList : public QObject
{
    Q_OBJECT
private:
    explicit ShapeList(QObject *parent = nullptr);
    static ShapeList* instance;
    QList<Shape*> shape_list;

public:
    static ShapeList *getInstance();
    void addShape(Shape* s);
    int getSize();
    Shape* getShapeAt(int i);
    ShapeListMemeto* createMemento();
    void restore(ShapeListMemeto* m);

};

#endif // SHAPELIST_H
