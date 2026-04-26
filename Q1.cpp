#include <iostream>
using namespace std;

class SwapUtility {
public:
    template <typename T>
    void swapValues(T &a, T &b) {
        T temp = a;
        a = b;
        b = temp;
    }
};

int main() {

    SwapUtility obj;

    // Integers
    int a = 5, b = 10;
    cout << "Before swap: a = " << a << ", b = " << b << endl;
    obj.swapValues(a, b);
    cout << "After swap: a = " << a << ", b = " << b << endl;

    cout << endl;

    // Floats
    float x = 3.5, y = 7.8;
    cout << "Before swap: x = " << x << ", y = " << y << endl;
    obj.swapValues(x, y);
    cout << "After swap: x = " << x << ", y = " << y << endl;

    cout << endl;

    // Characters
    char ch1 = 'A', ch2 = 'Z';
    cout << "Before swap: ch1 = " << ch1 << ", ch2 = " << ch2 << endl;
    obj.swapValues(ch1, ch2);
    cout << "After swap: ch1 = " << ch1 << ", ch2 = " << ch2 << endl;

    return 0;
}