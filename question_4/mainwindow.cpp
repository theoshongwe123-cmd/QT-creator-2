// M'theo Shongwe
// Student Number: 64329488
#include "mainwindow.h"
#include "shapefactory.h"
#include "xmlreader.h"
#include "xmlwriter.h"
#include <QDir>

//Constructor set ups the enviroment
//and initializes everything.
MainWindow::MainWindow(QWidget *parent)
    : QWidget{parent}
{
    //layouts
    main_layout = new QVBoxLayout();
    prev_next = new QHBoxLayout();
    btn_layout = new QHBoxLayout();
    shape_prty_main = new QHBoxLayout();
    shape_prty_cbox = new QFormLayout();
    shape_prty_sbox = new QFormLayout();

    //buttons
    create = new QPushButton("create");
    next = new QPushButton("next");
    prev = new QPushButton("previous");
    backup_btn = new QPushButton("backup");
    restore_btn = new QPushButton("restore");

    //combo box
    shape_box = new QComboBox();
    pen_colour_box = new QComboBox();
    fill_colour_box = new QComboBox();

    //spine- box
    width_sbox = new QSpinBox();
    property_1_sbox = new QSpinBox();
    property_2_sbox = new QSpinBox();
    property_2_sbox->hide();

    //labels
    shape_label = new QLabel("Shape");
    fill_colour_label = new QLabel("Fill colour");
    pen_colour_label = new QLabel("Pen colour");
    width_label = new QLabel("Width");
    property_1_label = new QLabel("Property 1");
    property_2_label = new QLabel("Property 2");

    //renderer
    render = new ShapeRender();
    loadXml();
    curr_shape_index =0;

    resize(800,700);
    setupMainLayout();

    connect(create,&QPushButton::clicked,this,&MainWindow::createShape);
    connect(next,&QPushButton::clicked,this,&MainWindow::nextShape);
    connect(prev,&QPushButton::clicked,this,&MainWindow::prevShape);
    connect(backup_btn,&QPushButton::clicked,this,&MainWindow::backup);
    connect(restore_btn,&QPushButton::clicked,this,&MainWindow::restore);
    connect(shape_box,&QComboBox::currentTextChanged,this,&MainWindow::hideAndShowProperty);
}

//Sets up the main layout
void MainWindow::setupMainLayout()
{
    setupNextPrevLayout();
    setupShapeMainLayout();
    setupBtnLayout();
    main_layout->addWidget(render);
    main_layout->addLayout(btn_layout);
    main_layout->addLayout(shape_prty_main);
    main_layout->addLayout(prev_next);
    setLayout(main_layout);
}

//Set ups the layout with next and prev buttons
void MainWindow::setupNextPrevLayout()
{
    prev_next->addWidget(prev);
    prev_next->addWidget(next);
}

//Sets up the layout with the shape properties and type
void MainWindow::setupShapeMainLayout()
{
    setupCbox();
    shape_prty_cbox->addRow(shape_label,shape_box);
    shape_prty_cbox->addRow(pen_colour_label,pen_colour_box);
    shape_prty_cbox->addRow(fill_colour_label,fill_colour_box);

    shape_prty_sbox->addRow(width_label,width_sbox);
    shape_prty_sbox->addRow(property_1_label,property_1_sbox);
    shape_prty_sbox->addRow(property_2_label,property_2_sbox);

    shape_prty_main->addLayout(shape_prty_cbox);
    shape_prty_main->addLayout(shape_prty_sbox);
}

//sets up buttons layout
void MainWindow::setupBtnLayout()
{
    btn_layout->addWidget(create);
    btn_layout->addWidget(backup_btn);
    btn_layout->addWidget(restore_btn);
}

//Loads the shape types and colours into the combo box
void MainWindow::setupCbox()
{
    QStringList colours;
    QStringList shapes;
    shapes = {"Circle","Ellipse","Rectangle","Square"};
    colours = {"Black","Blue","Green","Yellow","Red"};
    shape_box->addItems(shapes);
    pen_colour_box->addItems(colours);
    fill_colour_box->addItems(colours);
}

//loads the shapes created with xml file
//and displays them.
void MainWindow::loadXml()
{
    XMLReader* reader = new XMLReader(this);
    QDir dir(QCoreApplication::applicationDirPath());
    dir.cdUp();
    dir.cdUp();
    reader->read(dir.absolutePath() + "/rsc/shapeList.xml");
    render->setShape(list->getShapeAt(0));
}

//called when create button is pressed
//and creates a new shape based on the
//properties and displays it on the screen
void MainWindow::createShape()
{
    QStringList shape_properties;
    shape_properties.append(shape_box->currentText());
    shape_properties.append(QString::number(width_sbox->value()));
    shape_properties.append(pen_colour_box->currentText());
    shape_properties.append(fill_colour_box->currentText());
    shape_properties.append(QString::number(property_1_sbox->value()));
    shape_properties.append(QString::number(property_2_sbox->value()));
    ShapeFactory* fac = new ShapeFactory(this);
    fac->setList(shape_properties);
    render->setShape(fac->getShape());
    list->addShape(fac->getShape());
    QDir dir(QCoreApplication::applicationDirPath());
    dir.cdUp();
    dir.cdUp();
    XmlWriter writer;
    writer.write(dir.absolutePath() + "/rsc/shapeList.xml");
    curr_shape_index = list->getSize()-1;
}

//hides and shows second property based on shape type
void MainWindow::hideAndShowProperty()
{
    if(shape_box->currentText() == "Circle" || shape_box->currentText() == "Square" ){
        property_2_sbox->hide();
    }else{
        property_2_sbox->show();
    }
}

//Displays the next shape in the list
void MainWindow::nextShape()
{
    curr_shape_index++;
    if(curr_shape_index < list->getSize() && curr_shape_index != list->getSize()){
        render->setShape(list->getShapeAt(curr_shape_index));
    }else{
        curr_shape_index--;
    }
}

//Displays the previous shape in the list
void MainWindow::prevShape()
{
    if(curr_shape_index > 0){
        curr_shape_index--;
        render->setShape(list->getShapeAt(curr_shape_index));
    }
}

//Backs up the current shape list when
//back up button is clicked
void MainWindow::backup()
{
    ShapeListMemeto* mem = NULL;
    mem = list->createMemento();
    b.setMemento(mem);
}

//restores shape list to its recently
//backed up state when restore button is
//clicked
void MainWindow::restore()
{
    list->restore(b.getMemento());
    QDir dir(QCoreApplication::applicationDirPath());
    dir.cdUp();
    dir.cdUp();
    XmlWriter writer;
    writer.write(dir.absolutePath() + "/rsc/shapeList.xml");
    render->setShape(list->getShapeAt(0));
    curr_shape_index = 0;
}
