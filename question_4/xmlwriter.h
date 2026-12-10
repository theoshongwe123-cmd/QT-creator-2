// M'theo Shongwe
// Student Number: 64329488
#ifndef XMLWRITER_H
#define XMLWRITER_H

#include <QObject>
#include "shapelist.h"
#include <QtXml>
#include <QString>

class XmlWriter : public QObject
{
    Q_OBJECT

private:
    ShapeList* list = ShapeList::getInstance();
public:
    explicit XmlWriter(QObject *parent = nullptr);
    QStringList shapeProperty(QString type, int i);
    void write(QString file_xml);
};

#endif // XMLWRITER_H
