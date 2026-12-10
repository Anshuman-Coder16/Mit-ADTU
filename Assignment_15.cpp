#include <iostream>

using namespace std;

// An abstract class has at least one pure virtual function.
class Shape {
public:
    virtual double area() = 0;
};

class Rectangle : public Shape {
public:
    double length;
    double width;

    Rectangle(double l, double w) {
        length = l;
        width = w;
    }

    double area() override {
        return length * width;
    }

    void changeLength(double length) {
        this->length = length;
    }
};

int main() {
    Rectangle rectangle(5, 3);
    Shape* shapePointer = &rectangle; // Pointer to an object

    rectangle.changeLength(6); // this pointer refers to rectangle
    cout << "Rectangle area: " << shapePointer->area() << endl;
    return 0;
}
