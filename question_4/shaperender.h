// M'theo Shongwe
// Student Number: 64329488
#ifndef SHAPERENDER_H
#define SHAPERENDER_H

#include <QWidget>
#include "circle.h"
#include "ellipse.h"
#include "rectangle.h"
#include "square.h"

class ShapeRender : public QWidget
{
    Q_OBJECT

private:
    Shape* shape;

public:
    explicit ShapeRender(QWidget *parent = nullptr);
    void setShape(Shape* s);

protected:
    void paintEvent(QPaintEvent* e) override;
};

#endif // SHAPERENDER_H
