/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.11.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtMultimediaWidgets/QVideoWidget>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSlider>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QAction *actionNew_Project;
    QAction *actionOpen_Project;
    QAction *actionSave_Project;
    QAction *actionSave_Project_As;
    QAction *actionOpen_VIdeo;
    QAction *actionUndo;
    QAction *actionRedo;
    QAction *actionCut;
    QAction *actionCopy;
    QAction *actionPaste;
    QAction *actionDelete;
    QAction *actionShow_Timeline;
    QAction *actionShow_Layers;
    QAction *actionShow_Annotation_Editor;
    QAction *actionReset_Layout;
    QAction *actiondocumentation;
    QAction *actionAbout_Vyu;
    QAction *actionExit;
    QWidget *centralwidget;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *bottomLayout;
    QFrame *videoFRame;
    QVBoxLayout *videoLayout;
    QVideoWidget *videoDisplay;
    QHBoxLayout *videoControlsLayout;
    QPushButton *playButton;
    QPushButton *stopButton;
    QSlider *seekSlider;
    QLabel *timestampLabel;
    QFrame *annotationFrame;
    QVBoxLayout *annotationLayout;
    QLabel *panelTitle;
    QTableWidget *annotationTable;
    QFrame *annotationToolbar;
    QHBoxLayout *annotationButtonsLayout;
    QPushButton *setStartButton;
    QPushButton *setEndButton;
    QPushButton *addAnnotationButton;
    QHBoxLayout *topLayout;
    QFrame *timelineFrame;
    QVBoxLayout *timelineLayout;
    QHBoxLayout *timelineHeaderLayout;
    QLabel *panelTitle1;
    QSpacerItem *timelineHeaderSpacer;
    QLabel *timelineTimeLabel;
    QFrame *timelineCanvas;
    QVBoxLayout *timelineCanvasLayout;
    QHBoxLayout *timeRulerLayout;
    QLabel *time0Label;
    QSpacerItem *rulerSpacer1;
    QLabel *time1Label;
    QSpacerItem *rulerSpacer2;
    QLabel *time2Label;
    QSpacerItem *rulerSpacer3;
    QLabel *time3Label;
    QSpacerItem *rulerSpacer4;
    QLabel *time4Label;
    QListWidget *timelineList;
    QFrame *layersFrame;
    QVBoxLayout *layersLayout;
    QHBoxLayout *layersHeaderLayout;
    QLabel *panelTitle2;
    QSpacerItem *layersHeaderSpacer;
    QPushButton *addColumnButton;
    QListWidget *layersList;
    QHBoxLayout *layerButtonsLayout;
    QPushButton *renameColumnButton;
    QPushButton *deleteColumnButton;
    QMenuBar *menubar;
    QMenu *menuVYU;
    QMenu *menuFIle;
    QMenu *menuEdit;
    QMenu *menuView;
    QMenu *menuHelp;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1200, 760);
        MainWindow->setStyleSheet(QString::fromUtf8("QMainWindow, QWidget#centralwidget {\n"
"        background-color: #0F172A;\n"
"        color: #E5E7EB;\n"
"    }\n"
"    QFrame#videoFRame, QFrame#annotationFrame, QFrame#timelineFrame, QFrame#layersFrame {\n"
"        background-color: #1B2A47;\n"
"        border: 1px solid #263A5C;\n"
"        border-radius: 8px;\n"
"    }\n"
"    QLabel#videoDisplay, QVideoWidget#videoDisplay {\n"
"        background-color: #0B1220;\n"
"        color: #64748B;\n"
"        border: 1px solid #263A5C;\n"
"        border-radius: 6px;\n"
"    }\n"
"    QLabel#panelTitle {\n"
"        color: #F8FAFC;\n"
"        font-size: 13px;\n"
"        font-weight: bold;\n"
"    }\n"
"    QLabel#timestampLabel, QLabel#timelineTimeLabel {\n"
"        color: #CBD5E1;\n"
"        font-size: 12px;\n"
"    }\n"
"    QPushButton {\n"
"        background-color: #263A5C;\n"
"        color: #F8FAFC;\n"
"        border: 1px solid #344D73;\n"
"        border-radius: 5px;\n"
"        padding: 5px 10px;\n"
"    }\n"
"    QPushButton:hover {\n"
"        "
                        "background-color: #314A70;\n"
"    }\n"
"    QPushButton:pressed {\n"
"        background-color: #16253E;\n"
"    }\n"
"    QPushButton#playButton {\n"
"        font-size: 15px;\n"
"        font-weight: bold;\n"
"    }\n"
"    QSlider::groove:horizontal {\n"
"        height: 5px;\n"
"        background: #263A5C;\n"
"        border-radius: 2px;\n"
"    }\n"
"    QSlider::handle:horizontal {\n"
"        width: 12px;\n"
"        margin: -4px 0;\n"
"        background: #7DA2D8;\n"
"        border-radius: 6px;\n"
"    }\n"
"    QLineEdit, QComboBox, QSpinBox {\n"
"        background-color: #0F172A;\n"
"        color: #E5E7EB;\n"
"        border: 1px solid #344D73;\n"
"        border-radius: 4px;\n"
"        padding: 4px;\n"
"    }\n"
"    QTableWidget, QListWidget {\n"
"        background-color: #101C31;\n"
"        color: #E5E7EB;\n"
"        border: 1px solid #263A5C;\n"
"        border-radius: 5px;\n"
"        gridline-color: #263A5C;\n"
"    }\n"
"    QHeaderView::section {\n"
"        background-color: #16253E"
                        ";\n"
"        color: #CBD5E1;\n"
"        border: none;\n"
"        padding: 5px;\n"
"    }\n"
"    QListWidget::item:selected, QTableWidget::item:selected {\n"
"        background-color: #29456D;\n"
"    }\n"
"    QFrame#timelineCanvas {\n"
"        background-color: #101C31;\n"
"        border: 1px solid #263A5C;\n"
"        border-radius: 5px;\n"
"    }\n"
"    QFrame#annotationToolbar {\n"
"        background-color: transparent;\n"
"        border: none;\n"
"    }"));
        actionNew_Project = new QAction(MainWindow);
        actionNew_Project->setObjectName("actionNew_Project");
        actionOpen_Project = new QAction(MainWindow);
        actionOpen_Project->setObjectName("actionOpen_Project");
        actionSave_Project = new QAction(MainWindow);
        actionSave_Project->setObjectName("actionSave_Project");
        actionSave_Project_As = new QAction(MainWindow);
        actionSave_Project_As->setObjectName("actionSave_Project_As");
        actionOpen_VIdeo = new QAction(MainWindow);
        actionOpen_VIdeo->setObjectName("actionOpen_VIdeo");
        actionUndo = new QAction(MainWindow);
        actionUndo->setObjectName("actionUndo");
        actionRedo = new QAction(MainWindow);
        actionRedo->setObjectName("actionRedo");
        actionCut = new QAction(MainWindow);
        actionCut->setObjectName("actionCut");
        actionCopy = new QAction(MainWindow);
        actionCopy->setObjectName("actionCopy");
        actionPaste = new QAction(MainWindow);
        actionPaste->setObjectName("actionPaste");
        actionDelete = new QAction(MainWindow);
        actionDelete->setObjectName("actionDelete");
        actionShow_Timeline = new QAction(MainWindow);
        actionShow_Timeline->setObjectName("actionShow_Timeline");
        actionShow_Layers = new QAction(MainWindow);
        actionShow_Layers->setObjectName("actionShow_Layers");
        actionShow_Annotation_Editor = new QAction(MainWindow);
        actionShow_Annotation_Editor->setObjectName("actionShow_Annotation_Editor");
        actionReset_Layout = new QAction(MainWindow);
        actionReset_Layout->setObjectName("actionReset_Layout");
        actiondocumentation = new QAction(MainWindow);
        actiondocumentation->setObjectName("actiondocumentation");
        actionAbout_Vyu = new QAction(MainWindow);
        actionAbout_Vyu->setObjectName("actionAbout_Vyu");
        actionExit = new QAction(MainWindow);
        actionExit->setObjectName("actionExit");
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        verticalLayout = new QVBoxLayout(centralwidget);
        verticalLayout->setSpacing(8);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(8, 8, 8, 8);
        bottomLayout = new QHBoxLayout();
        bottomLayout->setSpacing(8);
        bottomLayout->setObjectName("bottomLayout");
        videoFRame = new QFrame(centralwidget);
        videoFRame->setObjectName("videoFRame");
        videoFRame->setFrameShape(QFrame::StyledPanel);
        videoFRame->setFrameShadow(QFrame::Raised);
        videoLayout = new QVBoxLayout(videoFRame);
        videoLayout->setSpacing(6);
        videoLayout->setObjectName("videoLayout");
        videoLayout->setContentsMargins(8, 8, 8, 8);
        videoDisplay = new QVideoWidget(videoFRame);
        videoDisplay->setObjectName("videoDisplay");
        QSizePolicy sizePolicy(QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Expanding);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(1);
        sizePolicy.setHeightForWidth(videoDisplay->sizePolicy().hasHeightForWidth());
        videoDisplay->setSizePolicy(sizePolicy);

        videoLayout->addWidget(videoDisplay);

        videoControlsLayout = new QHBoxLayout();
        videoControlsLayout->setSpacing(6);
        videoControlsLayout->setObjectName("videoControlsLayout");
        playButton = new QPushButton(videoFRame);
        playButton->setObjectName("playButton");
        playButton->setMinimumSize(QSize(42, 30));

        videoControlsLayout->addWidget(playButton);

        stopButton = new QPushButton(videoFRame);
        stopButton->setObjectName("stopButton");
        stopButton->setMinimumSize(QSize(42, 30));

        videoControlsLayout->addWidget(stopButton);

        seekSlider = new QSlider(videoFRame);
        seekSlider->setObjectName("seekSlider");
        seekSlider->setMaximum(1000);
        seekSlider->setOrientation(Qt::Horizontal);

        videoControlsLayout->addWidget(seekSlider);

        timestampLabel = new QLabel(videoFRame);
        timestampLabel->setObjectName("timestampLabel");
        timestampLabel->setMinimumSize(QSize(100, 0));
        timestampLabel->setAlignment(Qt::AlignRight|Qt::AlignTrailing|Qt::AlignVCenter);

        videoControlsLayout->addWidget(timestampLabel);


        videoLayout->addLayout(videoControlsLayout);


        bottomLayout->addWidget(videoFRame);

        annotationFrame = new QFrame(centralwidget);
        annotationFrame->setObjectName("annotationFrame");
        annotationFrame->setFrameShape(QFrame::StyledPanel);
        annotationFrame->setFrameShadow(QFrame::Raised);
        annotationLayout = new QVBoxLayout(annotationFrame);
        annotationLayout->setSpacing(6);
        annotationLayout->setObjectName("annotationLayout");
        annotationLayout->setContentsMargins(8, 8, 8, 8);
        panelTitle = new QLabel(annotationFrame);
        panelTitle->setObjectName("panelTitle");

        annotationLayout->addWidget(panelTitle);

        annotationTable = new QTableWidget(annotationFrame);
        if (annotationTable->columnCount() < 3)
            annotationTable->setColumnCount(3);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        annotationTable->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        annotationTable->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        annotationTable->setHorizontalHeaderItem(2, __qtablewidgetitem2);
        annotationTable->setObjectName("annotationTable");
        annotationTable->setRowCount(0);
        annotationTable->setColumnCount(3);
        annotationTable->horizontalHeader()->setStretchLastSection(true);

        annotationLayout->addWidget(annotationTable);

        annotationToolbar = new QFrame(annotationFrame);
        annotationToolbar->setObjectName("annotationToolbar");
        annotationButtonsLayout = new QHBoxLayout(annotationToolbar);
        annotationButtonsLayout->setObjectName("annotationButtonsLayout");
        setStartButton = new QPushButton(annotationToolbar);
        setStartButton->setObjectName("setStartButton");

        annotationButtonsLayout->addWidget(setStartButton);

        setEndButton = new QPushButton(annotationToolbar);
        setEndButton->setObjectName("setEndButton");

        annotationButtonsLayout->addWidget(setEndButton);

        addAnnotationButton = new QPushButton(annotationToolbar);
        addAnnotationButton->setObjectName("addAnnotationButton");

        annotationButtonsLayout->addWidget(addAnnotationButton);


        annotationLayout->addWidget(annotationToolbar);


        bottomLayout->addWidget(annotationFrame);

        bottomLayout->setStretch(0, 3);
        bottomLayout->setStretch(1, 2);

        verticalLayout->addLayout(bottomLayout);

        topLayout = new QHBoxLayout();
        topLayout->setSpacing(8);
        topLayout->setObjectName("topLayout");
        timelineFrame = new QFrame(centralwidget);
        timelineFrame->setObjectName("timelineFrame");
        timelineFrame->setFrameShape(QFrame::StyledPanel);
        timelineFrame->setFrameShadow(QFrame::Raised);
        timelineLayout = new QVBoxLayout(timelineFrame);
        timelineLayout->setSpacing(5);
        timelineLayout->setObjectName("timelineLayout");
        timelineLayout->setContentsMargins(8, 8, 8, 8);
        timelineHeaderLayout = new QHBoxLayout();
        timelineHeaderLayout->setObjectName("timelineHeaderLayout");
        panelTitle1 = new QLabel(timelineFrame);
        panelTitle1->setObjectName("panelTitle1");

        timelineHeaderLayout->addWidget(panelTitle1);

        timelineHeaderSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        timelineHeaderLayout->addItem(timelineHeaderSpacer);

        timelineTimeLabel = new QLabel(timelineFrame);
        timelineTimeLabel->setObjectName("timelineTimeLabel");

        timelineHeaderLayout->addWidget(timelineTimeLabel);


        timelineLayout->addLayout(timelineHeaderLayout);

        timelineCanvas = new QFrame(timelineFrame);
        timelineCanvas->setObjectName("timelineCanvas");
        QSizePolicy sizePolicy1(QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Expanding);
        sizePolicy1.setHorizontalStretch(1);
        sizePolicy1.setVerticalStretch(1);
        sizePolicy1.setHeightForWidth(timelineCanvas->sizePolicy().hasHeightForWidth());
        timelineCanvas->setSizePolicy(sizePolicy1);
        timelineCanvasLayout = new QVBoxLayout(timelineCanvas);
        timelineCanvasLayout->setSpacing(6);
        timelineCanvasLayout->setObjectName("timelineCanvasLayout");
        timelineCanvasLayout->setContentsMargins(8, 8, 8, 8);
        timeRulerLayout = new QHBoxLayout();
        timeRulerLayout->setObjectName("timeRulerLayout");
        time0Label = new QLabel(timelineCanvas);
        time0Label->setObjectName("time0Label");

        timeRulerLayout->addWidget(time0Label);

        rulerSpacer1 = new QSpacerItem(0, 0, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        timeRulerLayout->addItem(rulerSpacer1);

        time1Label = new QLabel(timelineCanvas);
        time1Label->setObjectName("time1Label");

        timeRulerLayout->addWidget(time1Label);

        rulerSpacer2 = new QSpacerItem(0, 0, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        timeRulerLayout->addItem(rulerSpacer2);

        time2Label = new QLabel(timelineCanvas);
        time2Label->setObjectName("time2Label");

        timeRulerLayout->addWidget(time2Label);

        rulerSpacer3 = new QSpacerItem(0, 0, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        timeRulerLayout->addItem(rulerSpacer3);

        time3Label = new QLabel(timelineCanvas);
        time3Label->setObjectName("time3Label");

        timeRulerLayout->addWidget(time3Label);

        rulerSpacer4 = new QSpacerItem(0, 0, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        timeRulerLayout->addItem(rulerSpacer4);

        time4Label = new QLabel(timelineCanvas);
        time4Label->setObjectName("time4Label");

        timeRulerLayout->addWidget(time4Label);


        timelineCanvasLayout->addLayout(timeRulerLayout);

        timelineList = new QListWidget(timelineCanvas);
        timelineList->setObjectName("timelineList");
        timelineList->setAlternatingRowColors(false);

        timelineCanvasLayout->addWidget(timelineList);


        timelineLayout->addWidget(timelineCanvas);


        topLayout->addWidget(timelineFrame);

        layersFrame = new QFrame(centralwidget);
        layersFrame->setObjectName("layersFrame");
        layersFrame->setFrameShape(QFrame::StyledPanel);
        layersFrame->setFrameShadow(QFrame::Raised);
        layersLayout = new QVBoxLayout(layersFrame);
        layersLayout->setSpacing(6);
        layersLayout->setObjectName("layersLayout");
        layersLayout->setContentsMargins(8, 8, 8, 8);
        layersHeaderLayout = new QHBoxLayout();
        layersHeaderLayout->setObjectName("layersHeaderLayout");
        panelTitle2 = new QLabel(layersFrame);
        panelTitle2->setObjectName("panelTitle2");

        layersHeaderLayout->addWidget(panelTitle2);

        layersHeaderSpacer = new QSpacerItem(0, 0, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        layersHeaderLayout->addItem(layersHeaderSpacer);

        addColumnButton = new QPushButton(layersFrame);
        addColumnButton->setObjectName("addColumnButton");

        layersHeaderLayout->addWidget(addColumnButton);


        layersLayout->addLayout(layersHeaderLayout);

        layersList = new QListWidget(layersFrame);
        new QListWidgetItem(layersList);
        new QListWidgetItem(layersList);
        layersList->setObjectName("layersList");

        layersLayout->addWidget(layersList);

        layerButtonsLayout = new QHBoxLayout();
        layerButtonsLayout->setObjectName("layerButtonsLayout");
        renameColumnButton = new QPushButton(layersFrame);
        renameColumnButton->setObjectName("renameColumnButton");

        layerButtonsLayout->addWidget(renameColumnButton);

        deleteColumnButton = new QPushButton(layersFrame);
        deleteColumnButton->setObjectName("deleteColumnButton");

        layerButtonsLayout->addWidget(deleteColumnButton);


        layersLayout->addLayout(layerButtonsLayout);


        topLayout->addWidget(layersFrame);

        topLayout->setStretch(0, 3);
        topLayout->setStretch(1, 1);

        verticalLayout->addLayout(topLayout);

        verticalLayout->setStretch(0, 5);
        verticalLayout->setStretch(1, 4);
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1200, 30));
        menubar->setStyleSheet(QString::fromUtf8("QMenuBar {\n"
"        background-color: #080C12;\n"
"        color: #FFFFFF;\n"
"        border: none;\n"
"    }\n"
"    QMenuBar::item {\n"
"        background-color: transparent;\n"
"        padding: 6px 10px;\n"
"    }\n"
"    QMenuBar::item:selected {\n"
"        background-color: #1B2A47;\n"
"    }\n"
"    QMenu {\n"
"        background-color: #101C31;\n"
"        color: #F8FAFC;\n"
"        border: 1px solid #263A5C;\n"
"    }\n"
"    QMenu::item:selected {\n"
"        background-color: #29456D;\n"
"    }"));
        menuVYU = new QMenu(menubar);
        menuVYU->setObjectName("menuVYU");
        menuFIle = new QMenu(menubar);
        menuFIle->setObjectName("menuFIle");
        menuEdit = new QMenu(menubar);
        menuEdit->setObjectName("menuEdit");
        menuView = new QMenu(menubar);
        menuView->setObjectName("menuView");
        menuHelp = new QMenu(menubar);
        menuHelp->setObjectName("menuHelp");
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        menubar->addAction(menuVYU->menuAction());
        menubar->addAction(menuFIle->menuAction());
        menubar->addAction(menuEdit->menuAction());
        menubar->addAction(menuView->menuAction());
        menubar->addAction(menuHelp->menuAction());
        menuFIle->addAction(actionNew_Project);
        menuFIle->addAction(actionOpen_Project);
        menuFIle->addAction(actionSave_Project);
        menuFIle->addAction(actionSave_Project_As);
        menuFIle->addAction(actionOpen_VIdeo);
        menuFIle->addAction(actionExit);
        menuEdit->addAction(actionUndo);
        menuEdit->addAction(actionRedo);
        menuEdit->addAction(actionCut);
        menuEdit->addAction(actionCopy);
        menuEdit->addAction(actionPaste);
        menuEdit->addAction(actionDelete);
        menuView->addAction(actionShow_Timeline);
        menuView->addAction(actionShow_Layers);
        menuView->addAction(actionShow_Annotation_Editor);
        menuView->addAction(actionReset_Layout);
        menuHelp->addAction(actiondocumentation);
        menuHelp->addAction(actionAbout_Vyu);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "vyu++", nullptr));
        actionNew_Project->setText(QCoreApplication::translate("MainWindow", "New Project", nullptr));
        actionOpen_Project->setText(QCoreApplication::translate("MainWindow", "Open Project", nullptr));
        actionSave_Project->setText(QCoreApplication::translate("MainWindow", "Save Project", nullptr));
        actionSave_Project_As->setText(QCoreApplication::translate("MainWindow", "Save Project As", nullptr));
        actionOpen_VIdeo->setText(QCoreApplication::translate("MainWindow", "Open Video", nullptr));
        actionUndo->setText(QCoreApplication::translate("MainWindow", "Undo", nullptr));
        actionRedo->setText(QCoreApplication::translate("MainWindow", "Redo", nullptr));
        actionCut->setText(QCoreApplication::translate("MainWindow", "Cut", nullptr));
        actionCopy->setText(QCoreApplication::translate("MainWindow", "Copy", nullptr));
        actionPaste->setText(QCoreApplication::translate("MainWindow", "Paste", nullptr));
        actionDelete->setText(QCoreApplication::translate("MainWindow", "Delete", nullptr));
        actionShow_Timeline->setText(QCoreApplication::translate("MainWindow", "Show Timeline", nullptr));
        actionShow_Layers->setText(QCoreApplication::translate("MainWindow", "Show Layers", nullptr));
        actionShow_Annotation_Editor->setText(QCoreApplication::translate("MainWindow", "Show Annotation Editor", nullptr));
        actionReset_Layout->setText(QCoreApplication::translate("MainWindow", "Reset Layout", nullptr));
        actiondocumentation->setText(QCoreApplication::translate("MainWindow", "Documentation", nullptr));
        actionAbout_Vyu->setText(QCoreApplication::translate("MainWindow", "About vyu++", nullptr));
        actionExit->setText(QCoreApplication::translate("MainWindow", "Exit", nullptr));
#if QT_CONFIG(tooltip)
        playButton->setToolTip(QCoreApplication::translate("MainWindow", "Play / Pause", nullptr));
#endif // QT_CONFIG(tooltip)
        playButton->setText(QCoreApplication::translate("MainWindow", "\342\226\266", nullptr));
#if QT_CONFIG(tooltip)
        stopButton->setToolTip(QCoreApplication::translate("MainWindow", "Stop", nullptr));
#endif // QT_CONFIG(tooltip)
        stopButton->setText(QCoreApplication::translate("MainWindow", "\342\226\240", nullptr));
        timestampLabel->setText(QCoreApplication::translate("MainWindow", "00:00 / 00:00", nullptr));
        panelTitle->setText(QCoreApplication::translate("MainWindow", "Annotation Editor", nullptr));
        QTableWidgetItem *___qtablewidgetitem = annotationTable->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("MainWindow", "Field", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = annotationTable->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("MainWindow", "Value", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = annotationTable->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("MainWindow", "Time", nullptr));
        setStartButton->setText(QCoreApplication::translate("MainWindow", "Set Start", nullptr));
        setEndButton->setText(QCoreApplication::translate("MainWindow", "Set End", nullptr));
        addAnnotationButton->setText(QCoreApplication::translate("MainWindow", "+ Annotation", nullptr));
        panelTitle1->setText(QCoreApplication::translate("MainWindow", "Timeline", nullptr));
        timelineTimeLabel->setText(QCoreApplication::translate("MainWindow", "00:00.000", nullptr));
        time0Label->setText(QCoreApplication::translate("MainWindow", "0:00", nullptr));
        time1Label->setText(QCoreApplication::translate("MainWindow", "0:30", nullptr));
        time2Label->setText(QCoreApplication::translate("MainWindow", "1:00", nullptr));
        time3Label->setText(QCoreApplication::translate("MainWindow", "1:30", nullptr));
        time4Label->setText(QCoreApplication::translate("MainWindow", "2:00", nullptr));
        panelTitle2->setText(QCoreApplication::translate("MainWindow", "Layers", nullptr));
#if QT_CONFIG(tooltip)
        addColumnButton->setToolTip(QCoreApplication::translate("MainWindow", "Add annotation column", nullptr));
#endif // QT_CONFIG(tooltip)
        addColumnButton->setText(QCoreApplication::translate("MainWindow", "+", nullptr));

        const bool __sortingEnabled = layersList->isSortingEnabled();
        layersList->setSortingEnabled(false);
        QListWidgetItem *___qlistwidgetitem = layersList->item(0);
        ___qlistwidgetitem->setText(QCoreApplication::translate("MainWindow", "Column 1", nullptr));
        QListWidgetItem *___qlistwidgetitem1 = layersList->item(1);
        ___qlistwidgetitem1->setText(QCoreApplication::translate("MainWindow", "Column 2", nullptr));
        layersList->setSortingEnabled(__sortingEnabled);

        renameColumnButton->setText(QCoreApplication::translate("MainWindow", "Rename", nullptr));
        deleteColumnButton->setText(QCoreApplication::translate("MainWindow", "Delete", nullptr));
        menuVYU->setTitle(QCoreApplication::translate("MainWindow", "VYU++", nullptr));
        menuFIle->setTitle(QCoreApplication::translate("MainWindow", "File", nullptr));
        menuEdit->setTitle(QCoreApplication::translate("MainWindow", "Edit", nullptr));
        menuView->setTitle(QCoreApplication::translate("MainWindow", "View", nullptr));
        menuHelp->setTitle(QCoreApplication::translate("MainWindow", "Help", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
