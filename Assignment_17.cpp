#include <iostream>

using namespace std;

template <class T>
class Calculator {
public:
    T first;
    T second;

    Calculator(T a, T b) {
        first = a;
        second = b;
    }

    void displayResults() {
        cout << "Sum: " << first + second << endl;
        if (first > second)
            cout << "Larger value: " << first << endl;
        else
            cout << "Larger value: " << second << endl;
    }
};

int main() {
    Calculator<int> integerCalculator(12, 7);
    cout << "Integer values" << endl;
    integerCalculator.displayResults();

    cout << endl;
    Calculator<float> floatCalculator(4.5f, 8.2f);
    cout << "Floating-point values" << endl;
    floatCalculator.displayResults();
    return 0;
}
