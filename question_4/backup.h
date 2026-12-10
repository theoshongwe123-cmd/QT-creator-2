// M'theo Shongwe
// Student Number: 64329488
#ifndef BACKUP_H
#define BACKUP_H

#include <QObject>
#include "shapelistmemeto.h"

class Backup : public QObject
{
    Q_OBJECT

private:
    ShapeListMemeto* list_memento;

public:
    explicit Backup(QObject *parent = nullptr);
    void setMemento(ShapeListMemeto* m);
    ShapeListMemeto* getMemento();
};

#endif // BACKUP_H
