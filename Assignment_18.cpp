#include <iostream>
#include <stdexcept>

using namespace std;

double divide(double numerator, double denominator) {
    if (denominator == 0)
        throw runtime_error("Division by zero is not allowed");
    return numerator / denominator;
}

void withdraw(double balance, double amount) {
    if (amount <= 0)
        throw invalid_argument("Withdrawal amount must be positive");
    if (amount > balance)
        throw runtime_error("Invalid withdrawal: not enough balance");

    cout << "Withdrawal successful. Remaining balance: "
         << balance - amount << endl;
}

int main() {
    try {
        cout << "10 / 2 = " << divide(10, 2) << endl;
        withdraw(1000, 250);
        withdraw(1000, 1200);
    } catch (invalid_argument& error) {
        cout << "Input error: " << error.what() << endl;
    } catch (runtime_error& error) {
        cout << "Runtime error: " << error.what() << endl;
    } catch (exception& error) {
        cout << "Other error: " << error.what() << endl;
    }

    try {
        cout << divide(5, 0) << endl;
    } catch (exception& error) {
        cout << "Caught exception: " << error.what() << endl;
    }
    return 0;
}
