// M'theo Shongwe
// Student Number: 64329488

/*
Implements serializer pattern to write
the information about shapes to an XML
document.
*/

#include "xmlwriter.h"
#include <QFile>
#include <QTextStream>
#include <QVariant>

XmlWriter::XmlWriter(QObject *parent)
    : QObject{parent}
{}

/*
Does dynamic cast on the shape list
to get information from a specific tpye
of shape.
*/
QStringList XmlWriter::shapeProperty(QString type,int i)
{
    QStringList s;
    if(type == "Circle"){
        Circle* c = dynamic_cast<Circle*>(list->getShapeAt(i));
        s.append(QString::number(c->getProperty1()));
        s.append("");
    }
    if(type == "Square"){
        Square* sq = dynamic_cast<Square*>(list->getShapeAt(i));
        s.append(QString::number(sq->getProperty1()));
        s.append("");
    }
    if(type == "Rectangle"){
        Rectangle* r = dynamic_cast<Rectangle*>(list->getShapeAt(i));
        s.append(QString::number(r->getProperty1()));
        s.append(QString::number(r->getProperty2()));
    }
    if(type == "Ellipse"){
        Ellipse* e = dynamic_cast<Ellipse*>(list->getShapeAt(i));
        s.append(QString::number(e->getProperty1()));
        s.append(QString::number(e->getProperty2()));
    }
    return s;
}

//writes shape informantion to an xml file
void XmlWriter::write(QString file_xml)
{
    QFile file(file_xml);
    QDomDocument doc;
    QDomElement root = doc.createElement("shapeList");
    doc.appendChild(root);

    for(int i = 0; i < list->getSize();i++){
        QDomElement node = doc.createElement("shape");
        node.setAttribute("type",list->getShapeAt(i)->metaObject()->className());
        node.setAttribute("pw",QString::number(list->getShapeAt(i)->getPenWidth()));
        node.setAttribute("pc",list->getShapeAt(i)->getPenColour().name());
        node.setAttribute("fc",list->getShapeAt(i)->getFillColour().name());
        node.setAttribute("p1",shapeProperty(list->getShapeAt(i)->metaObject()->className(),i).at(0));
        node.setAttribute("p2",shapeProperty(list->getShapeAt(i)->metaObject()->className(),i).at(1));
        root.appendChild(node);
    }

    if(!file.open(QIODevice::WriteOnly | QIODevice::Text)){
        return;
    }
    QTextStream out(&file);
    out << doc.toString();

    file.flush();
    file.close();
}
