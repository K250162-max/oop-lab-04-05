#include <iostream>
#include <string>

using namespace std;

class Engine {
public:
    int horsepower;
    Engine(int hp) {
        horsepower = hp;
    }
};
class Car {
public:
    string model;
    Engine engine;
    Car(string m, Engine e) : engine(e) {
        model = m;
    }
    void printDetails() {
        cout << "Car Model: " << model << endl;
        cout << "Engine Power: " << engine.horsepower << " HP" << endl;
    }
};
int main() {
    Engine myEngine(300);
    Car myCar("Camry", myEngine);

    myCar.printDetails();

    return 0;
}
