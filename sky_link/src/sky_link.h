#pragma once

#include <QtWidgets/QWidget>
#include "ui_sky_link.h"

class SkyLink : public QWidget
{
    Q_OBJECT

public:
    explicit SkyLink(QWidget *parent = nullptr);
    ~SkyLink();

private:
    Ui::SkyLinkClass ui;
};

