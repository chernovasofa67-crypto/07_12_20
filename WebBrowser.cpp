//
// Created by Евгения on 07.12.2026.
//

#include "WebBrowser.h"
#include <iostream>

void WebBrowser::visit(const std::string& url) {
    history.push(url);

    while (!forwardStack.isEmpty()) {
        forwardStack.pop();
    }

    std::cout << "Відкрито: " << url << std::endl;
}

std::string WebBrowser::back() {
    if (history.size() <= 1) {
        std::cout << "Немає попередньої сторінки!" << std::endl;
        return history.isEmpty() ? "" : history.top();
    }

    std::string currentUrl = history.top();
    history.pop();
    forwardStack.push(currentUrl);

    std::cout << "Назад -> " << history.top() << std::endl;
    return history.top();
}

std::string WebBrowser::forward() {
    if (forwardStack.isEmpty()) {
        std::cout << "Немає сторінок для переходу вперед!" << std::endl;
        return history.isEmpty() ? "" : history.top();
    }

    std::string nextUrl = forwardStack.top();
    forwardStack.pop();
    history.push(nextUrl);

    std::cout << "Вперед -> " << nextUrl << std::endl;
    return nextUrl;
}

void WebBrowser::printState() const {
    std::cout << "Історія: ";
    history.show();
    std::cout << "Стек вперед: ";
    forwardStack.show();
    std::cout << "------------------------" << std::endl;
}
