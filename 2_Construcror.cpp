#include <iostream>
using namespace std;

class student {
private:
    int age;
    string name;
    float height;

public:
    // Constructor
    student(string name, int age, float height) {
        this->name = name;
        this->age = age;
        this->height = height;
    }

    // Display function without parameters
    void display() {
        cout << "Name is: " << name << endl;
        cout << "Age is: " << age << endl;
        cout << "Height is: " << height << endl;
    }
};

int main() {
    student obj1("Gagan", 21, 179.8);
    obj1.display(); 

    return 0;
}
