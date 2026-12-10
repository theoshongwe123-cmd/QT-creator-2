// M'theo Shongwe
// Student Number: 64329488
#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QWidget>
#include <QPushButton>
#include <QLabel>
#include <QHBoxLayout>
#include <QVBoxLayout>
#include <QFormLayout>
#include <QComboBox>
#include <QSpinBox>
#include "shaperender.h"
#include "shapelist.h"
#include "backup.h"

class MainWindow : public QWidget
{
    Q_OBJECT

private:
    //layouts
    QVBoxLayout* main_layout;
    QHBoxLayout* prev_next;
    QHBoxLayout* btn_layout;
    QHBoxLayout* shape_prty_main;
    QFormLayout* shape_prty_cbox;
    QFormLayout* shape_prty_sbox;

    //buttons
    QPushButton* create;
    QPushButton* next;
    QPushButton* prev;
    QPushButton* backup_btn;
    QPushButton* restore_btn;

    //combo box
    QComboBox* shape_box;
    QComboBox* pen_colour_box;
    QComboBox* fill_colour_box;

    //spine- box
    QSpinBox* width_sbox;
    QSpinBox* property_1_sbox;
    QSpinBox* property_2_sbox;

    //labels
    QLabel* shape_label;
    QLabel* fill_colour_label;
    QLabel* pen_colour_label;
    QLabel* width_label;
    QLabel* property_1_label;
    QLabel* property_2_label;

    //render area
    ShapeRender* render;

    //shapes list
    ShapeList* list = ShapeList::getInstance();

    int curr_shape_index;

    Backup b;

public:
    explicit MainWindow(QWidget *parent = nullptr);

    void setupMainLayout();
    void setupNextPrevLayout();
    void setupShapeMainLayout();
    void setupBtnLayout();
    void setupCbox();
    void loadXml();

public slots:
    void createShape();
    void hideAndShowProperty();
    void nextShape();
    void prevShape();
    void backup();
    void restore();
};

#endif // MAINWINDOW_H
