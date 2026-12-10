// M'theo Shongwe
// Student Number: 64329488
#ifndef SHAPELIST_H
#define SHAPELIST_H

#include <QObject>
#include <Qlist>
#include "circle.h"
#include "ellipse.h"
#include "rectangle.h"
#include "square.h"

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
};

#endif // SHAPELIST_H
