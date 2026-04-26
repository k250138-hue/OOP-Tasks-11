#include <iostream>
using namespace std;

template <typename T>
class CalculatorApp {
private:
    T a, b;

public:
    void setValues() {
        cout << "Enter numerator value: ";
        cin >> a;

        cout << "Enter denominator value: ";
        cin >> b;
    }

    void check() {
        try {
            if (!b) throw b;

            cout << "Result: " << a / b << endl;
        }
        catch (T b) {
            cout << "Error: Division by zero is not allowed!" << endl;
        }
    }
};

int main() {
    CalculatorApp<int> obj;
    obj.setValues();
    obj.check();
    return 0;
}