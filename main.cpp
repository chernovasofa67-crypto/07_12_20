#include <iostream>
#include "WebBrowser.h"

int main() {
    WebBrowser browser;

    browser.visit("google.com");
    browser.visit("github.com");
    browser.visit("stackoverflow.com");
    browser.visit("cppreference.com");
    browser.printState();

    browser.back();
    browser.back();
    browser.printState();

    browser.forward();
    browser.printState();

    browser.visit("youtube.com");
    browser.printState();

    return 0;
}
