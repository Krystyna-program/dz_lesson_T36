#pragma once
#include "MyStack.h"

class WebBrowser
{
private:
    Stacks::MyStack<string> first;
    Stacks::MyStack<string> second;
protected:
    string name;
public:
    WebBrowser(string name) 
        :first("Forward"), second("Back") 
    {
        this->name = name;
    }
    ~WebBrowser() {
        cout << "\nDestructor!\n";
    }

    void visit(string* url) {
        second.push(url);
        while (!first.isEmpty()) {
            first.pop();
        }
    }

    string back() {
        if (second.isEmpty())
            throw "No back history";

        string* current = new string(second.top());
        second.pop();
        first.push(current);
        return second.top();
    }

    string forward() {
        if (first.isEmpty())
            throw "No forward history";

        string* c = new string(first.top());
        first.pop();
        second.push(c);
        return *c;
    }
};