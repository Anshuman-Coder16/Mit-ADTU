#include <iostream>

using namespace std;

class Calculator {
public:
    int add(int a, int b) {
        return a + b;
    }

    double add(double a, double b) {
        return a + b;
    }
};

class Distance {
public:
    int metres;
    int centimetres;

    Distance(int m = 0, int cm = 0) {
        metres = m + cm / 100;
        centimetres = cm % 100;
    }

    Distance operator+(Distance other) {
        return Distance(metres + other.metres,
                        centimetres + other.centimetres);
    }

    void display() {
        cout << metres << " metres " << centimetres << " centimetres" << endl;
    }
};

int main() {
    Calculator calculator;
    cout << "Integer addition: " << calculator.add(4, 6) << endl;
    cout << "Decimal addition: " << calculator.add(2.5, 3.2) << endl;

    Distance first(2, 75);
    Distance second(1, 50);
    Distance total = first + second;
    cout << "Total distance: ";
    total.display();
    return 0;
}
