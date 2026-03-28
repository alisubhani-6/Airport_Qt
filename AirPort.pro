QT       += core gui sql

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    appened.cpp \
    code.cpp \
    control.cpp \
    databasemanager.cpp \
    delete.cpp \
    flights.cpp \
    global.cpp \
    home.cpp \
    login.cpp \
    main.cpp \
    mainwindow.cpp \
    pending.cpp \
    report.cpp \
    search.cpp \
    signup.cpp \
    update.cpp

HEADERS += \
    appened.h \
    code.h \
    control.h \
    databasemanager.h \
    delete.h \
    flights.h \
    global.h \
    home.h \
    login.h \
    mainwindow.h \
    pending.h \
    report.h \
    search.h \
    signup.h \
    update.h

FORMS += \
    appened.ui \
    control.ui \
    delete.ui \
    flights.ui \
    home.ui \
    login.ui \
    mainwindow.ui \
    pending.ui \
    report.ui \
    search.ui \
    signup.ui \
    update.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target
