// M'theo Shongwe
// Student Number: 64329488
#ifndef SHAPEFACTORY_H
#define SHAPEFACTORY_H

#include <QObject>
#include <QStringList>
#include "circle.h"
#include "ellipse.h"
#include "rectangle.h"
#include "square.h"

class ShapeFactory : public QObject
{
    Q_OBJECT
    QStringList property_list;

public:
    explicit ShapeFactory(QObject *parent = nullptr);
    //ShapeFactory(QStringList pl);
    void setList(QStringList pl);
    Shape* getShape();
};

#endif // SHAPEFACTORY_H
