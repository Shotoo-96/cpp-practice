#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int age;
    double marks;

public:
    Student(string n, int a, double m) {
        name = n;
        age = a;
        marks = m;
    }

    char grade() {
        if (marks >= 70) return 'A';
        if (marks >= 60) return 'B';
        if (marks >= 50) return 'C';
        return 'F';
    }

    void display() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Marks: " << marks << endl;
        cout << "Grade: " << grade() << endl;
    }
};

int main() {
    Student s1("Festo Shotoo", 22, 78);
    s1.display();
    return 0;
}