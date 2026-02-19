#include <iostream>
#include <string>
using namespace std;

class Project {
public:
    string projectTitle;
    int duration;

    Project(string t = "", int d = 0) {
        projectTitle = t;
        duration = d;
    }

    void showProject() {
        cout << "Project: " << projectTitle << ", Duration: " << duration << " months" << endl;
    }
};

class Employee {
    string empName;
    float salary;
    Project* project;
    static float taxRate;

public:
    Employee() {
        empName = "";
        salary = 0;
        project = nullptr;
    }

    Employee(string n, float s, Project* p) {
        empName = n;
        salary = s;
        project = p;
    }

    static void setTaxRate(float rate) {
        taxRate = rate;
    }

    float calculateNetSalary() const {
        return salary - (salary * taxRate);
    }

    void showEmployee() {
        cout << "Name: " << empName << endl;
        cout << "Salary: " << salary << endl;
        cout << "Net Salary: " << calculateNetSalary() << endl;
        if (project != nullptr)
            project->showProject();
        cout << "------------------------" << endl;
    }
};

float Employee::taxRate = 0.1f;

int main() {
    Project p1("AI System", 12);

    const int size = 3;
    Employee employees[size];

    employees[0] = Employee("Ali", 50000, &p1);
    employees[1] = Employee("Sara", 60000, &p1);
    employees[2] = Employee("Ahmed", 55000, &p1);

    Employee::setTaxRate(0.15f);

    for (int i = 0; i < size; i++) {
        employees[i].showEmployee();
    }

    return 0;
}

