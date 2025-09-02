/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.7.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QTableView>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralWidget;
    QStackedWidget *stackedWidget;
    QWidget *pagecommande;
    QTableView *tableView;
    QPushButton *pushButtonStatCommandes;
    QPushButton *pushButtonPDFCommandes;
    QPushButton *Supprimer_2;
    QPushButton *pushButtonQR;
    QPushButton *tricommandes;
    QComboBox *comboBoxCommandes;
    QLineEdit *lineEditRecherche_2;
    QLabel *label_19;
    QLineEdit *lineEditNomID;
    QPushButton *pushButton_8;
    QComboBox *comboBoxStatut;
    QPushButton *pushButton_11;
    QLabel *label_12;
    QPushButton *pushButton_10;
    QLineEdit *lineEditNomPrix;
    QLabel *label_17;
    QLabel *label_20;
    QDateEdit *dateEdit;
    QLabel *label_3;
    QPushButton *pushButtonClients;
    QWidget *pageclients;
    QPushButton *pushButton_SMS;
    QPushButton *pushButtonStat;
    QPushButton *tri;
    QPushButton *Supprimer;
    QComboBox *comboBox_2;
    QPushButton *pushButtonPDF;
    QTableView *tableView_2;
    QLineEdit *lineEditRecherche;
    QLineEdit *lineEditEmail;
    QLabel *label_10;
    QLabel *label_7;
    QLineEdit *lineEditRue;
    QLabel *label_13;
    QLabel *label_8;
    QLineEdit *lineEditTelephone;
    QLabel *label_15;
    QLabel *label_16;
    QLineEdit *lineEditPrenom;
    QPushButton *pushButton_22;
    QLabel *label_14;
    QLabel *label_9;
    QLineEdit *lineEditNom;
    QComboBox *comboBoxGouvernerat;
    QLabel *label_11;
    QLineEdit *lineEditCode;
    QLineEdit *lineEditVille;
    QPushButton *Confirmer;
    QPushButton *Annuler;
    QPushButton *pushButtonCommandes;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1355, 768);
        MainWindow->setStyleSheet(QString::fromUtf8("background-color: rgb(252, 252, 252);"));
        centralWidget = new QWidget(MainWindow);
        centralWidget->setObjectName("centralWidget");
        stackedWidget = new QStackedWidget(centralWidget);
        stackedWidget->setObjectName("stackedWidget");
        stackedWidget->setGeometry(QRect(-10, 10, 1351, 761));
        pagecommande = new QWidget();
        pagecommande->setObjectName("pagecommande");
        tableView = new QTableView(pagecommande);
        tableView->setObjectName("tableView");
        tableView->setGeometry(QRect(410, 90, 921, 471));
        pushButtonStatCommandes = new QPushButton(pagecommande);
        pushButtonStatCommandes->setObjectName("pushButtonStatCommandes");
        pushButtonStatCommandes->setGeometry(QRect(640, 630, 261, 41));
        pushButtonStatCommandes->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 20px;            /* Taille du texte */\n"
"    font-family: \"Verdana\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        pushButtonPDFCommandes = new QPushButton(pagecommande);
        pushButtonPDFCommandes->setObjectName("pushButtonPDFCommandes");
        pushButtonPDFCommandes->setGeometry(QRect(940, 630, 241, 41));
        pushButtonPDFCommandes->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 20px;            /* Taille du texte */\n"
"    font-family: \"Verdana\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        Supprimer_2 = new QPushButton(pagecommande);
        Supprimer_2->setObjectName("Supprimer_2");
        Supprimer_2->setGeometry(QRect(150, 630, 141, 51));
        Supprimer_2->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 20px;            /* Taille du texte */\n"
"    font-family: \"Verdana\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        pushButtonQR = new QPushButton(pagecommande);
        pushButtonQR->setObjectName("pushButtonQR");
        pushButtonQR->setGeometry(QRect(430, 630, 181, 41));
        pushButtonQR->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 20px;            /* Taille du texte */\n"
"    font-family: \"Verdana\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        tricommandes = new QPushButton(pagecommande);
        tricommandes->setObjectName("tricommandes");
        tricommandes->setGeometry(QRect(430, 700, 181, 41));
        tricommandes->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 20px;            /* Taille du texte */\n"
"    font-family: \"Verdana\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        comboBoxCommandes = new QComboBox(pagecommande);
        comboBoxCommandes->addItem(QString());
        comboBoxCommandes->addItem(QString());
        comboBoxCommandes->addItem(QString());
        comboBoxCommandes->addItem(QString());
        comboBoxCommandes->setObjectName("comboBoxCommandes");
        comboBoxCommandes->setGeometry(QRect(650, 700, 251, 41));
        comboBoxCommandes->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 20px;            /* Taille du texte */\n"
"    font-family: \"Verdana\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        lineEditRecherche_2 = new QLineEdit(pagecommande);
        lineEditRecherche_2->setObjectName("lineEditRecherche_2");
        lineEditRecherche_2->setGeometry(QRect(410, 30, 921, 41));
        lineEditRecherche_2->setStyleSheet(QString::fromUtf8("background-color: #6495ED;   /* Bleu azur clair */\n"
"    border: 1px solid black;     /* Bordure noire tr\303\250s fine */\n"
"    border-radius: 6px;          /* Coins l\303\251g\303\250rement arrondis (optionnel) */\n"
"    color: white;                /* Texte blanc pour le contraste */\n"
"    font-size: 20px;\n"
"    font-family: \"Verdana\";      /* Police simple et lisible */\n"
"    font-style: normal;\n"
"    padding: 6px;"));
        label_19 = new QLabel(pagecommande);
        label_19->setObjectName("label_19");
        label_19->setGeometry(QRect(30, 200, 151, 51));
        label_19->setStyleSheet(QString::fromUtf8("    background-color: transparent;    /* Pas de fond */\n"
"    border: none;                     /* Pas de contour */\n"
"    color: black;                     /* Couleur du texte */\n"
"    font-size: 25px;                  /* Taille du texte */\n"
"    font-family: \"Verdana\";/* Police artistique */\n"
"    font-style: italic;               /* Italique */\n"
"    padding: 8px;                     /* Espacement interne */"));
        lineEditNomID = new QLineEdit(pagecommande);
        lineEditNomID->setObjectName("lineEditNomID");
        lineEditNomID->setGeometry(QRect(190, 120, 201, 41));
        lineEditNomID->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 20px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        pushButton_8 = new QPushButton(pagecommande);
        pushButton_8->setObjectName("pushButton_8");
        pushButton_8->setGeometry(QRect(60, 50, 311, 41));
        pushButton_8->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 20px;            /* Taille du texte */\n"
"    font-family: \"Verdana\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        comboBoxStatut = new QComboBox(pagecommande);
        comboBoxStatut->addItem(QString());
        comboBoxStatut->addItem(QString());
        comboBoxStatut->addItem(QString());
        comboBoxStatut->addItem(QString());
        comboBoxStatut->setObjectName("comboBoxStatut");
        comboBoxStatut->setGeometry(QRect(190, 310, 201, 41));
        comboBoxStatut->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 20px;            /* Taille du texte */\n"
"    font-family: \"Verdana\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        pushButton_11 = new QPushButton(pagecommande);
        pushButton_11->setObjectName("pushButton_11");
        pushButton_11->setGeometry(QRect(50, 570, 161, 41));
        pushButton_11->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 20px;            /* Taille du texte */\n"
"    font-family: \"Verdana\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        label_12 = new QLabel(pagecommande);
        label_12->setObjectName("label_12");
        label_12->setGeometry(QRect(30, 400, 151, 51));
        label_12->setStyleSheet(QString::fromUtf8("    background-color: transparent;    /* Pas de fond */\n"
"    border: none;                     /* Pas de contour */\n"
"    color: black;                     /* Couleur du texte */\n"
"    font-size: 25px;                  /* Taille du texte */\n"
"    font-family: \"Verdana\";/* Police artistique */\n"
"    font-style: italic;               /* Italique */\n"
"    padding: 8px;                     /* Espacement interne */"));
        pushButton_10 = new QPushButton(pagecommande);
        pushButton_10->setObjectName("pushButton_10");
        pushButton_10->setGeometry(QRect(220, 570, 161, 41));
        pushButton_10->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 20px;            /* Taille du texte */\n"
"    font-family: \"Verdana\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        lineEditNomPrix = new QLineEdit(pagecommande);
        lineEditNomPrix->setObjectName("lineEditNomPrix");
        lineEditNomPrix->setGeometry(QRect(190, 210, 201, 41));
        lineEditNomPrix->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 20px;            /* Taille du texte */\n"
"    font-family: \"Verdana\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        label_17 = new QLabel(pagecommande);
        label_17->setObjectName("label_17");
        label_17->setGeometry(QRect(30, 310, 151, 51));
        label_17->setStyleSheet(QString::fromUtf8("    background-color: transparent;    /* Pas de fond */\n"
"    border: none;                     /* Pas de contour */\n"
"    color: black;                     /* Couleur du texte */\n"
"    font-size: 25px;                  /* Taille du texte */\n"
"    font-family: \"Verdana\";/* Police artistique */\n"
"    font-style: italic;               /* Italique */\n"
"    padding: 8px;                     /* Espacement interne */"));
        label_20 = new QLabel(pagecommande);
        label_20->setObjectName("label_20");
        label_20->setGeometry(QRect(30, 120, 161, 51));
        label_20->setStyleSheet(QString::fromUtf8("    background-color: transparent;    /* Pas de fond */\n"
"    border: none;                     /* Pas de contour */\n"
"    color: black;                     /* Couleur du texte */\n"
"    font-size: 25px;                  /* Taille du texte */\n"
"    font-family: \"Verdana\";/* Police artistique */\n"
"    font-style: italic;               /* Italique */\n"
"    padding: 8px;                     /* Espacement interne */"));
        dateEdit = new QDateEdit(pagecommande);
        dateEdit->setObjectName("dateEdit");
        dateEdit->setGeometry(QRect(190, 400, 201, 41));
        dateEdit->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 20px;            /* Taille du texte */\n"
"    font-family: \"Verdana\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        label_3 = new QLabel(pagecommande);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(30, 20, 371, 691));
        label_3->setStyleSheet(QString::fromUtf8("QLabel {\n"
"    background-color: #6495ED;   /* Bleu azur clair */\n"
"    border: 1px solid black;     /* Bordure noire tr\303\250s fine */\n"
"    border-radius: 6px;          /* Coins l\303\251g\303\250rement arrondis (optionnel) */\n"
"    color: white;                /* Texte blanc pour le contraste */\n"
"    font-size: 20px;\n"
"    font-family: \"Verdana\";      /* Police simple et lisible */\n"
"    font-style: normal;\n"
"    padding: 6px;\n"
"}\n"
""));
        pushButtonClients = new QPushButton(pagecommande);
        pushButtonClients->setObjectName("pushButtonClients");
        pushButtonClients->setGeometry(QRect(940, 700, 251, 41));
        pushButtonClients->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #6495ED;   /* Bleu azur clair */\n"
"    border: 1px solid black;     /* Bordure noire tr\303\250s fine */\n"
"    border-radius: 6px;          /* Coins l\303\251g\303\250rement arrondis (optionnel) */\n"
"    color: white;                /* Texte blanc pour le contraste */\n"
"    font-size: 20px;\n"
"    font-family: \"Verdana\";      /* Police simple et lisible */\n"
"    font-style: normal;\n"
"    padding: 6px;\n"
"\n"
""));
        stackedWidget->addWidget(pagecommande);
        label_3->raise();
        label_17->raise();
        dateEdit->raise();
        pushButton_11->raise();
        label_20->raise();
        pushButton_10->raise();
        pushButton_8->raise();
        comboBoxStatut->raise();
        lineEditNomPrix->raise();
        label_12->raise();
        lineEditNomID->raise();
        label_19->raise();
        tableView->raise();
        pushButtonStatCommandes->raise();
        pushButtonPDFCommandes->raise();
        Supprimer_2->raise();
        pushButtonQR->raise();
        tricommandes->raise();
        comboBoxCommandes->raise();
        lineEditRecherche_2->raise();
        pushButtonClients->raise();
        pageclients = new QWidget();
        pageclients->setObjectName("pageclients");
        pushButton_SMS = new QPushButton(pageclients);
        pushButton_SMS->setObjectName("pushButton_SMS");
        pushButton_SMS->setGeometry(QRect(680, 650, 251, 41));
        pushButton_SMS->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 20px;            /* Taille du texte */\n"
"    font-family: \"Verdana\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        pushButtonStat = new QPushButton(pageclients);
        pushButtonStat->setObjectName("pushButtonStat");
        pushButtonStat->setGeometry(QRect(410, 650, 251, 41));
        pushButtonStat->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 20px;            /* Taille du texte */\n"
"    font-family: \"Verdana\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        tri = new QPushButton(pageclients);
        tri->setObjectName("tri");
        tri->setGeometry(QRect(410, 710, 251, 31));
        tri->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 20px;            /* Taille du texte */\n"
"    font-family: \"Verdana\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        Supprimer = new QPushButton(pageclients);
        Supprimer->setObjectName("Supprimer");
        Supprimer->setGeometry(QRect(120, 690, 161, 41));
        Supprimer->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 20px;            /* Taille du texte */\n"
"    font-family: \"Verdana\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        comboBox_2 = new QComboBox(pageclients);
        comboBox_2->addItem(QString());
        comboBox_2->addItem(QString());
        comboBox_2->addItem(QString());
        comboBox_2->setObjectName("comboBox_2");
        comboBox_2->setGeometry(QRect(680, 710, 251, 31));
        comboBox_2->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 20px;            /* Taille du texte */\n"
"    font-family: \"Verdana\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        pushButtonPDF = new QPushButton(pageclients);
        pushButtonPDF->setObjectName("pushButtonPDF");
        pushButtonPDF->setGeometry(QRect(960, 650, 261, 41));
        pushButtonPDF->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 20px;            /* Taille du texte */\n"
"    font-family: \"Verdana\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        tableView_2 = new QTableView(pageclients);
        tableView_2->setObjectName("tableView_2");
        tableView_2->setGeometry(QRect(400, 90, 931, 531));
        lineEditRecherche = new QLineEdit(pageclients);
        lineEditRecherche->setObjectName("lineEditRecherche");
        lineEditRecherche->setGeometry(QRect(400, 10, 931, 41));
        lineEditRecherche->setStyleSheet(QString::fromUtf8("    background-color: #6495ED;   /* Bleu azur clair */\n"
"    border: 1px solid black;     /* Bordure noire tr\303\250s fine */\n"
"    border-radius: 6px;          /* Coins l\303\251g\303\250rement arrondis (optionnel) */\n"
"    color: white;                /* Texte blanc pour le contraste */\n"
"    font-size: 20px;\n"
"    font-family: \"Verdana\";      /* Police simple et lisible */\n"
"    font-style: normal;\n"
"    padding: 6px;\n"
"\n"
"\n"
""));
        lineEditEmail = new QLineEdit(pageclients);
        lineEditEmail->setObjectName("lineEditEmail");
        lineEditEmail->setGeometry(QRect(180, 240, 201, 31));
        lineEditEmail->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 15px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        label_10 = new QLabel(pageclients);
        label_10->setObjectName("label_10");
        label_10->setGeometry(QRect(10, 230, 151, 51));
        label_10->setStyleSheet(QString::fromUtf8("    background-color: transparent;    /* Pas de fond */\n"
"    border: none;                     /* Pas de contour */\n"
"    color: black;                     /* Couleur du texte */\n"
"    font-size: 25px;                  /* Taille du texte */\n"
"    font-family: \"Verdana\";/* Police artistique */\n"
"    font-style: italic;               /* Italique */\n"
"    padding: 8px;                     /* Espacement interne */"));
        label_7 = new QLabel(pageclients);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(10, 10, 381, 731));
        label_7->setStyleSheet(QString::fromUtf8("QLabel {\n"
"    background-color: #6495ED;   /* Bleu azur clair */\n"
"    border: 1px solid black;     /* Bordure noire tr\303\250s fine */\n"
"    border-radius: 6px;          /* Coins l\303\251g\303\250rement arrondis (optionnel) */\n"
"    color: white;                /* Texte blanc pour le contraste */\n"
"    font-size: 20px;\n"
"    font-family: \"Verdana\";      /* Police simple et lisible */\n"
"    font-style: normal;\n"
"    padding: 6px;\n"
"}\n"
""));
        lineEditRue = new QLineEdit(pageclients);
        lineEditRue->setObjectName("lineEditRue");
        lineEditRue->setGeometry(QRect(180, 460, 201, 31));
        lineEditRue->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 15px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        label_13 = new QLabel(pageclients);
        label_13->setObjectName("label_13");
        label_13->setGeometry(QRect(10, 450, 151, 51));
        label_13->setStyleSheet(QString::fromUtf8("    background-color: transparent;    /* Pas de fond */\n"
"    border: none;                     /* Pas de contour */\n"
"    color: black;                     /* Couleur du texte */\n"
"    font-size: 25px;                  /* Taille du texte */\n"
"    font-family: \"Verdana\";/* Police artistique */\n"
"    font-style: italic;               /* Italique */\n"
"    padding: 8px;                     /* Espacement interne */"));
        label_8 = new QLabel(pageclients);
        label_8->setObjectName("label_8");
        label_8->setGeometry(QRect(20, 100, 151, 51));
        label_8->setStyleSheet(QString::fromUtf8("    background-color: transparent;    /* Pas de fond */\n"
"    border: none;                     /* Pas de contour */\n"
"    color: black;                     /* Couleur du texte */\n"
"    font-size: 25px;                  /* Taille du texte */\n"
"    font-family: \"Verdana\";/* Police artistique */\n"
"    font-style: italic;               /* Italique */\n"
"    padding: 8px;                     /* Espacement interne */"));
        lineEditTelephone = new QLineEdit(pageclients);
        lineEditTelephone->setObjectName("lineEditTelephone");
        lineEditTelephone->setGeometry(QRect(180, 320, 201, 31));
        lineEditTelephone->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 15px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        label_15 = new QLabel(pageclients);
        label_15->setObjectName("label_15");
        label_15->setGeometry(QRect(0, 570, 181, 51));
        label_15->setStyleSheet(QString::fromUtf8("    background-color: transparent;    /* Pas de fond */\n"
"    border: none;                     /* Pas de contour */\n"
"    color: black;                     /* Couleur du texte */\n"
"    font-size: 25px;                  /* Taille du texte */\n"
"    font-family: \"Verdana\";/* Police artistique */\n"
"    font-style: italic;               /* Italique */\n"
"    padding: 8px;                     /* Espacement interne */"));
        label_16 = new QLabel(pageclients);
        label_16->setObjectName("label_16");
        label_16->setGeometry(QRect(-10, 390, 191, 51));
        label_16->setStyleSheet(QString::fromUtf8("    background-color: transparent;    /* Pas de fond */\n"
"    border: none;                     /* Pas de contour */\n"
"    color: black;                     /* Couleur du texte */\n"
"    font-size: 25px;                  /* Taille du texte */\n"
"    font-family: \"Verdana\";/* Police artistique */\n"
"    font-style: italic;               /* Italique */\n"
"    padding: 8px;                     /* Espacement interne */"));
        lineEditPrenom = new QLineEdit(pageclients);
        lineEditPrenom->setObjectName("lineEditPrenom");
        lineEditPrenom->setGeometry(QRect(180, 170, 201, 31));
        lineEditPrenom->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 15px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        pushButton_22 = new QPushButton(pageclients);
        pushButton_22->setObjectName("pushButton_22");
        pushButton_22->setGeometry(QRect(50, 30, 311, 41));
        pushButton_22->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 20px;            /* Taille du texte */\n"
"    font-family: \"Verdana\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        label_14 = new QLabel(pageclients);
        label_14->setObjectName("label_14");
        label_14->setGeometry(QRect(10, 510, 151, 51));
        label_14->setStyleSheet(QString::fromUtf8("    background-color: transparent;    /* Pas de fond */\n"
"    border: none;                     /* Pas de contour */\n"
"    color: black;                     /* Couleur du texte */\n"
"    font-size: 25px;                  /* Taille du texte */\n"
"    font-family: \"Verdana\";/* Police artistique */\n"
"    font-style: italic;               /* Italique */\n"
"    padding: 8px;                     /* Espacement interne */"));
        label_9 = new QLabel(pageclients);
        label_9->setObjectName("label_9");
        label_9->setGeometry(QRect(0, 160, 151, 51));
        label_9->setStyleSheet(QString::fromUtf8("    background-color: transparent;    /* Pas de fond */\n"
"    border: none;                     /* Pas de contour */\n"
"    color: black;                     /* Couleur du texte */\n"
"    font-size: 25px;                  /* Taille du texte */\n"
"    font-family: \"Verdana\";/* Police artistique */\n"
"    font-style: italic;               /* Italique */\n"
"    padding: 8px;                     /* Espacement interne */"));
        lineEditNom = new QLineEdit(pageclients);
        lineEditNom->setObjectName("lineEditNom");
        lineEditNom->setGeometry(QRect(180, 100, 201, 31));
        lineEditNom->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 15px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        comboBoxGouvernerat = new QComboBox(pageclients);
        comboBoxGouvernerat->addItem(QString());
        comboBoxGouvernerat->addItem(QString());
        comboBoxGouvernerat->addItem(QString());
        comboBoxGouvernerat->addItem(QString());
        comboBoxGouvernerat->addItem(QString());
        comboBoxGouvernerat->addItem(QString());
        comboBoxGouvernerat->setObjectName("comboBoxGouvernerat");
        comboBoxGouvernerat->setGeometry(QRect(180, 400, 201, 31));
        comboBoxGouvernerat->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 15px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        label_11 = new QLabel(pageclients);
        label_11->setObjectName("label_11");
        label_11->setGeometry(QRect(0, 310, 181, 51));
        label_11->setStyleSheet(QString::fromUtf8("    background-color: transparent;    /* Pas de fond */\n"
"    border: none;                     /* Pas de contour */\n"
"    color: black;                     /* Couleur du texte */\n"
"    font-size: 25px;                  /* Taille du texte */\n"
"    font-family: \"Verdana\";/* Police artistique */\n"
"    font-style: italic;               /* Italique */\n"
"    padding: 8px;                     /* Espacement interne */"));
        lineEditCode = new QLineEdit(pageclients);
        lineEditCode->setObjectName("lineEditCode");
        lineEditCode->setGeometry(QRect(180, 580, 201, 31));
        lineEditCode->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 15px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        lineEditVille = new QLineEdit(pageclients);
        lineEditVille->setObjectName("lineEditVille");
        lineEditVille->setGeometry(QRect(180, 520, 201, 31));
        lineEditVille->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 15px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        Confirmer = new QPushButton(pageclients);
        Confirmer->setObjectName("Confirmer");
        Confirmer->setGeometry(QRect(210, 630, 151, 41));
        Confirmer->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 20px;            /* Taille du texte */\n"
"    font-family: \"Verdana\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        Annuler = new QPushButton(pageclients);
        Annuler->setObjectName("Annuler");
        Annuler->setGeometry(QRect(30, 630, 141, 41));
        Annuler->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 20px;            /* Taille du texte */\n"
"    font-family: \"Verdana\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        pushButtonCommandes = new QPushButton(pageclients);
        pushButtonCommandes->setObjectName("pushButtonCommandes");
        pushButtonCommandes->setGeometry(QRect(960, 700, 261, 41));
        pushButtonCommandes->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #6495ED;   /* Bleu azur clair */\n"
"    border: 1px solid black;     /* Bordure noire tr\303\250s fine */\n"
"    border-radius: 6px;          /* Coins l\303\251g\303\250rement arrondis (optionnel) */\n"
"    color: white;                /* Texte blanc pour le contraste */\n"
"    font-size: 20px;\n"
"    font-family: \"Verdana\";      /* Police simple et lisible */\n"
"    font-style: normal;\n"
"    padding: 6px;\n"
""));
        stackedWidget->addWidget(pageclients);
        label_7->raise();
        pushButton_SMS->raise();
        pushButtonStat->raise();
        tri->raise();
        Supprimer->raise();
        comboBox_2->raise();
        pushButtonPDF->raise();
        tableView_2->raise();
        lineEditRecherche->raise();
        lineEditEmail->raise();
        label_10->raise();
        lineEditRue->raise();
        label_13->raise();
        label_8->raise();
        lineEditTelephone->raise();
        label_15->raise();
        label_16->raise();
        lineEditPrenom->raise();
        pushButton_22->raise();
        label_14->raise();
        label_9->raise();
        lineEditNom->raise();
        comboBoxGouvernerat->raise();
        label_11->raise();
        lineEditCode->raise();
        lineEditVille->raise();
        Confirmer->raise();
        Annuler->raise();
        pushButtonCommandes->raise();
        MainWindow->setCentralWidget(centralWidget);

        retranslateUi(MainWindow);

        stackedWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "Gestion des Clients", nullptr));
        pushButtonStatCommandes->setText(QCoreApplication::translate("MainWindow", "Stats", nullptr));
        pushButtonPDFCommandes->setText(QCoreApplication::translate("MainWindow", "PDF", nullptr));
        Supprimer_2->setText(QCoreApplication::translate("MainWindow", "Supprimer", nullptr));
        pushButtonQR->setText(QCoreApplication::translate("MainWindow", "QR CODE", nullptr));
        tricommandes->setText(QCoreApplication::translate("MainWindow", "Tri", nullptr));
        comboBoxCommandes->setItemText(0, QCoreApplication::translate("MainWindow", "date_commande", nullptr));
        comboBoxCommandes->setItemText(1, QCoreApplication::translate("MainWindow", "statut", nullptr));
        comboBoxCommandes->setItemText(2, QCoreApplication::translate("MainWindow", "id_client", nullptr));
        comboBoxCommandes->setItemText(3, QCoreApplication::translate("MainWindow", "prix le plus eleve", nullptr));

        label_19->setText(QCoreApplication::translate("MainWindow", "Prix", nullptr));
        pushButton_8->setText(QCoreApplication::translate("MainWindow", "Gestion Commandes", nullptr));
        comboBoxStatut->setItemText(0, QCoreApplication::translate("MainWindow", "En Cours", nullptr));
        comboBoxStatut->setItemText(1, QCoreApplication::translate("MainWindow", "livr\303\251e", nullptr));
        comboBoxStatut->setItemText(2, QCoreApplication::translate("MainWindow", "Annul\303\251", nullptr));
        comboBoxStatut->setItemText(3, QCoreApplication::translate("MainWindow", "En attente", nullptr));

        pushButton_11->setText(QCoreApplication::translate("MainWindow", "Annule", nullptr));
        label_12->setText(QCoreApplication::translate("MainWindow", "Date ", nullptr));
        pushButton_10->setText(QCoreApplication::translate("MainWindow", "Confirme", nullptr));
        label_17->setText(QCoreApplication::translate("MainWindow", "Statut", nullptr));
        label_20->setText(QCoreApplication::translate("MainWindow", "ID Client", nullptr));
        label_3->setText(QString());
        pushButtonClients->setText(QCoreApplication::translate("MainWindow", "Gestion Clients", nullptr));
        pushButton_SMS->setText(QCoreApplication::translate("MainWindow", "SMS", nullptr));
        pushButtonStat->setText(QCoreApplication::translate("MainWindow", "Stats", nullptr));
        tri->setText(QCoreApplication::translate("MainWindow", "Tri", nullptr));
        Supprimer->setText(QCoreApplication::translate("MainWindow", "Supprimer", nullptr));
        comboBox_2->setItemText(0, QCoreApplication::translate("MainWindow", "Ville ", nullptr));
        comboBox_2->setItemText(1, QCoreApplication::translate("MainWindow", "Gouvernerat ", nullptr));
        comboBox_2->setItemText(2, QCoreApplication::translate("MainWindow", "Code postal", nullptr));

        pushButtonPDF->setText(QCoreApplication::translate("MainWindow", "PDF", nullptr));
        label_10->setText(QCoreApplication::translate("MainWindow", "Email", nullptr));
        label_7->setText(QString());
        label_13->setText(QCoreApplication::translate("MainWindow", "RUE", nullptr));
        label_8->setText(QCoreApplication::translate("MainWindow", "Nom", nullptr));
        label_15->setText(QCoreApplication::translate("MainWindow", "code postal", nullptr));
        label_16->setText(QCoreApplication::translate("MainWindow", "Gouvernerat", nullptr));
        pushButton_22->setText(QCoreApplication::translate("MainWindow", "Gestion Client", nullptr));
        label_14->setText(QCoreApplication::translate("MainWindow", "Ville", nullptr));
        label_9->setText(QCoreApplication::translate("MainWindow", "Prenom", nullptr));
        comboBoxGouvernerat->setItemText(0, QCoreApplication::translate("MainWindow", "Tunis", nullptr));
        comboBoxGouvernerat->setItemText(1, QCoreApplication::translate("MainWindow", "Ariana", nullptr));
        comboBoxGouvernerat->setItemText(2, QCoreApplication::translate("MainWindow", "Ben Arous", nullptr));
        comboBoxGouvernerat->setItemText(3, QCoreApplication::translate("MainWindow", "Bizerte", nullptr));
        comboBoxGouvernerat->setItemText(4, QCoreApplication::translate("MainWindow", "Mahdia", nullptr));
        comboBoxGouvernerat->setItemText(5, QCoreApplication::translate("MainWindow", "Monastir", nullptr));

        label_11->setText(QCoreApplication::translate("MainWindow", "Telephone ", nullptr));
        Confirmer->setText(QCoreApplication::translate("MainWindow", "Confirme", nullptr));
        Annuler->setText(QCoreApplication::translate("MainWindow", "Annule", nullptr));
        pushButtonCommandes->setText(QCoreApplication::translate("MainWindow", "interface Commandes ", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
