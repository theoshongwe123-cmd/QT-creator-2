// M'theo Shongwe
// Student Number: 64329488
#ifndef SHAPE_H
#define SHAPE_H

#include <QObject>
#include <QColor>
#include <QPainter>
#include <QDebug>

class Shape : public QObject
{
    Q_OBJECT

protected:
    int pen_width;
    QColor pen_colour;
    QColor fill_colour;

    int x;
    int y;
public:
    explicit Shape(QObject *parent = nullptr);
    //setters
    void setPenWidth(int pw);
    void setPenColour(QColor pc);
    void setFillColour(QColor fc);

    //getters
    int getPenWidth() const;
    QColor getPenColour() const;
    QColor getFillColour() const;

    virtual void draw(QPainter& painter) = 0;

    void setX(int x);
    void setY(int y);

    int getX() const;
    int getY() const;
};

#endif // SHAPE_H
