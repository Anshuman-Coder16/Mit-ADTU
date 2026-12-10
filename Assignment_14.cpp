#include <iostream>

using namespace std;

class Shape {
public:
    virtual void display() {
        cout << "This is a shape" << endl;
    }
};

class Circle : public Shape {
public:
    void display() override {
        cout << "This is a circle" << endl;
    }
};

class Square : public Shape {
public:
    void display() override {
        cout << "This is a square" << endl;
    }
};

int main() {
    Circle circle;
    Square square;
    Shape* shape;

    shape = &circle;
    shape->display();

    shape = &square;
    shape->display();
    return 0;
}
