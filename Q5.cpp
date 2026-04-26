#include <iostream>
#include <string>
using namespace std;

// Template Function
template <typename T>
T findMax(T arr[], int size) {
    T max = arr[0];

    for (int i = 1; i < size; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }

    return max;
}

int main() {
    // Integer Array
    int nums[] = {10, 20, 5, 30, 25};
    int size1 = 5;

    cout << "Array: [10, 20, 5, 30, 25]" << endl;
    cout << "Maximum: " << findMax(nums, size1) << endl;

    // String Array
    string fruits[] = {"Apple", "Mango", "Banana", "Peach"};
    int size2 = 4;

    cout << "Array: [\"Apple\", \"Mango\", \"Banana\", \"Peach\"]" << endl;
    cout << "Maximum: " << findMax(fruits, size2) << endl;

    return 0;
}