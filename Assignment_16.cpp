#include <iostream>

using namespace std;

template <class T>
T maximumValue(T a, T b) {
    return (a > b) ? a : b;
}

template <class T>
T minimumValue(T a, T b) {
    return (a < b) ? a : b;
}

template <class T>
void swapValues(T& a, T& b) {
    T temp = a;
    a = b;
    b = temp;
}

int main() {
    int firstNumber = 8, secondNumber = 3;
    cout << "Integer maximum: " << maximumValue(firstNumber, secondNumber) << endl;
    cout << "Integer minimum: " << minimumValue(firstNumber, secondNumber) << endl;
    swapValues(firstNumber, secondNumber);
    cout << "After swapping integers: " << firstNumber << " " << secondNumber << endl;

    float firstFloat = 2.5f, secondFloat = 7.5f;
    cout << "Float maximum: " << maximumValue(firstFloat, secondFloat) << endl;
    cout << "Float minimum: " << minimumValue(firstFloat, secondFloat) << endl;
    swapValues(firstFloat, secondFloat);
    cout << "After swapping floats: " << firstFloat << " " << secondFloat << endl;
    return 0;
}
