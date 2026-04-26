#include <iostream>
#include <stdexcept>
using namespace std;

// Exception Classes
class InvalidAgeException : public runtime_error {
public:
    InvalidAgeException()
        : runtime_error("Age must be between 1 and 119") {}
};

class InvalidSalaryException : public runtime_error {
public:
    InvalidSalaryException()
        : runtime_error("Salary must be positive") {}
};

class InvalidHeightException : public runtime_error {
public:
    InvalidHeightException()
        : runtime_error("Height must be positive") {}
};

// UserProfile Class
class UserProfile {
private:
    int age;
    double salary;
    double height;

public:
    void setAge(int a) {
        if (a <= 0 || a >= 120)
            throw InvalidAgeException();
        age = a;
    }

    void setSalary(double s) {
        if (s <= 0)
            throw InvalidSalaryException();
        salary = s;
    }

    void setHeight(double h) {
        if (h <= 0)
            throw InvalidHeightException();
        height = h;
    }
};

int main() {
    UserProfile user;

    int age;
    double salary, height;

    // Age
    try {
        cout << "Enter age: ";
        cin >> age;
        user.setAge(age);
    }
    catch (InvalidAgeException &e) {
        cout << "InvalidAgeException caught: " << e.what() << endl;
    }

    // Salary
    try {
        cout << "Enter salary: ";
        cin >> salary;
        user.setSalary(salary);
    }
    catch (InvalidSalaryException &e) {
        cout << "InvalidSalaryException caught: " << e.what() << endl;
    }

    // Height
    try {
        cout << "Enter height: ";
        cin >> height;
        user.setHeight(height);
    }
    catch (InvalidHeightException &e) {
        cout << "InvalidHeightException caught: " << e.what() << endl;
    }

    return 0;
}