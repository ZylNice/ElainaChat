#include "global.h"

//所有可见控件都继承自QWidget
std::function<void(QWidget*)> repolish = [](QWidget* w){
    w->style()->unpolish(w);
    w->style()->polish(w);
};
