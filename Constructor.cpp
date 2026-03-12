#include <iostream>
using namespace std;

class Student {
private:
    int age;

public:
    // Default Constructor
    Student() {
        age = 18;
        cout << "Default Constructor Called" << endl;
    }

    // Parameterized Constructor
    Student(int a) {
        age = a;
        cout << "Parameterized Constructor Called" << endl;
    }

    void display() {
        cout << "Age = " << age << endl;
    }
};

int main() {

    Student s1;      // calls default constructor
    s1.display();

    Student s2(21);  // calls parameterized constructor
    s2.display();

    return 0;
}