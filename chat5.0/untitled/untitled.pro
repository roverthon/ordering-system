QT       += core gui network

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++11

# The following define makes your compiler emit warnings if you use
# any Qt feature that has been marked deprecated (the exact warnings
# depend on your compiler). Please consult the documentation of the
# deprecated API in order to know how to port your code away from it.
DEFINES += QT_DEPRECATED_WARNINGS

# You can also make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
# You can also select to disable deprecated APIs only up to a certain version of Qt.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    caiping_dialog.cpp \
    caipingxuanze.cpp \
    chat_space.cpp \
    main.cpp \
    mainwindow.cpp \
    network_protocol.cpp \
    rec_er.cpp \
    send_er.cpp \
    xuanzerenshu_dialog.cpp

HEADERS += \
    caiping_dialog.h \
    caipingxuanze.h \
    chat_space.h \
    mainwindow.h \
    network_protocol.h \
    rec_er.h \
    send_er.h \
    xuanzerenshu_dialog.h

FORMS += \
    caiping_dialog.ui \
    caipingxuanze.ui \
    chat_space.ui \
    mainwindow.ui \
    rec_er.ui \
    send_er.ui \
    xuanzerenshu_dialog.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

RESOURCES += \
    qita.qrc \
    sourece_pro.qrc
