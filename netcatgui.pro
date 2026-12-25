# -------------------------------------------------
# Project created by QtCreator 2010-03-11T14:45:34
# -------------------------------------------------
QT += core gui widgets network
OBJECTS_DIR = ./build
DESTDIR = ./build/dist
MOC_DIR = ./build
UI_DIR = ./build
TEMPLATE = app
SOURCES += src/main.cpp \
    src/netcatgui.cpp \
    src/widgets/customtextedit.cpp \
    src/widgets/ncsessionwidget.cpp \
    src/widgets/ncsessionlistenwidget.cpp \
    src/widgets/ncsessionconnectwidget.cpp \
    src/widgets/chardisplay.cpp
HEADERS += src/netcatgui.h \
    src/widgets/customtextedit.h \
    src/widgets/ncsessionwidget.h \
    src/widgets/ncsessionlistenwidget.h \
    src/widgets/ncsessionconnectwidget.h \
    src/util.h \
    src/widgets/chardisplay.h
FORMS += src/netcatgui.ui \
    src/widgets/ncsessionwidget.ui

OTHER_FILES += \
    resources/icons/listen.png \
    resources/icons/icons_readme.txt \
    resources/icons/connect.png \
    resources/ncgui.rc \
    resources/icons/save.png

RESOURCES += \
    resources/resources.qrc

RC_FILE = resources/ncgui.rc

target.path = /usr/bin/netcatgui
INSTALLS = target
