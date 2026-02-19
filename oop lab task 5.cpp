#include <iostream>
#include <string>

using namespace std;

class Department {
public:
    string name;
    string code;
    Department() {}

    Department(string n, string c) {
        name = n;
        code = c;
    }
};
class Student {
public:
    string name;
    int age;
    Department dept;
    Student() {}
    Student(string n, int a, Department d) {
        name = n;
        age = a;
        dept = d;
    }
    void display() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Dept Name: " << dept.name << endl;
        cout << "Dept Code: " << dept.code << endl;
        cout << "-----------------------" << endl;
    }
};
int main() {
    Department cs("Computer Science", "CS101");
    Department ee("Electrical Engineering", "EE202");
    Student students[3] = {
        Student("Alice", 20, cs),
        Student("Bob", 21, ee),
        Student("Charlie", 22, cs)
    };
    for (int i = 0; i < 3; i++) {
        students[i].display();
    }

    return 0;
}
