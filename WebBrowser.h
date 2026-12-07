//
// Created by Евгения on 07.12.2026.
//

#ifndef INC_07_12_20_WEBBROWSER_H
#define INC_07_12_20_WEBBROWSER_H


#include <string>
#include "MyStack.h"

class WebBrowser {
private:
    MyStack<std::string> history;
    MyStack<std::string> forwardStack;

public:
    void visit(const std::string& url);
    std::string back();
    std::string forward();
    void printState() const;
};


#endif //INC_07_12_20_WEBBROWSER_H
