// M'theo Shongwe
// Student Number: 64329488
#ifndef XMLREADER_H
#define XMLREADER_H

#include <QObject>
#include "shapelist.h"
#include <QtXml>
#include <QString>

class XMLReader : public QObject
{
    Q_OBJECT

private:
    ShapeList* list = ShapeList::getInstance();

public:
    explicit XMLReader(QObject *parent = nullptr);
    void read(QString file_xml);
};

#endif // XMLREADER_H
