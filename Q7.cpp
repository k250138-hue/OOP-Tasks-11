#include <iostream>
#include <stdexcept>
using namespace std;

// Exception Class 
class OutOfBoundsException : public runtime_error {
public:
    OutOfBoundsException()
        : runtime_error("Invalid index access attempted!") {}
};

// Template SmartArray Class
template <typename T>
class SmartArray {
private:
    T* arr;
    int size;

public:
    SmartArray(int s) {
        size = s;
        arr = new T[size];
    }

    void input() {
        cout << "Enter elements: ";
        for (int i = 0; i < size; i++) {
            cin >> arr[i];
        }
    }

    T& operator[](int index) {
        if (index < 0 || index >= size) {
            throw OutOfBoundsException();
        }
        return arr[index];
    }

    ~SmartArray() {
        delete[] arr;
    }
};

int main() {
    int n;

    cout << "Array size: ";
    cin >> n;

    SmartArray<int> arr(n);
    arr.input();

    try {
        cout << "Accessing index 2: " << arr[2] << endl;
    }
    catch (OutOfBoundsException &e) {
        cout << "OutOfBoundsException caught: " << e.what() << endl;
    }

    try {
        cout << "Accessing index 5: " << arr[5] << endl;
    }
    catch (OutOfBoundsException &e) {
        cout << "OutOfBoundsException caught: " << e.what() << endl;
    }

    return 0;
}