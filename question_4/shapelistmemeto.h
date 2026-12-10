// M'theo Shongwe
// Student Number: 64329488
#ifndef SHAPELISTMEMETO_H
#define SHAPELISTMEMETO_H

#include <QObject>
#include <Qlist>
#include "circle.h"
#include "ellipse.h"
#include "rectangle.h"
#include "square.h"

class ShapeListMemeto : public QObject
{
    Q_OBJECT
private:
    QList<Shape*> backup_list;

public:
    explicit ShapeListMemeto(QObject *parent = nullptr);
    QList<Shape*> getState();
    void setState(QList<Shape*> sl);
};

#endif // SHAPELISTMEMETO_H
