// M'theo Shongwe
// Student Number: 64329488

/*
Implements serializer pattern to read/write
XML from xml domcument and uses that information
to create a list of shapes
*/

#include "xmlreader.h"
#include <QFile>
#include "shapefactory.h"

XMLReader::XMLReader(QObject *parent)
    : QObject{parent}
{}

/*
opens an xml file and parses it to shape factory
to creat a list of shapes and stores them in a list in
shapeList instance
*/
void XMLReader::read(QString file_xml)
{
    QDomDocument doc;
    QStringList str_list;
    QFile file(file_xml);
    if(!file.open(QIODevice::ReadOnly | QIODevice::Text)){
        return;
    }
    if(!doc.setContent(&file)){
        file.close();
        return;
    }
    file.close();
    ShapeFactory* fac = new ShapeFactory(this);
    QDomElement root = doc.documentElement();
    if(root.tagName() == "shapeList"){
        QDomNode n = root.firstChild();
        while(!n.isNull()){
            QDomElement el(n.toElement());
            if(el.tagName() == "shape"){
                str_list.append(el.attribute("type"));
                str_list.append(el.attribute("fc"));
                str_list.append(el.attribute("pc"));
                str_list.append(el.attribute("pw"));
                str_list.append(el.attribute("p1"));
                str_list.append(el.attribute("p2"));
            }
            fac->setList(str_list);
            list->addShape(fac->getShape());
            str_list.clear();
            n= n.nextSibling();
        }
    }
}
