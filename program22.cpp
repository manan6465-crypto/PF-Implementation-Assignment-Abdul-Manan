#include <iostream>
using namespace std;

void showStudent(string name, int age, float height, char gender) {
    cout << "\n--- Student Data ---\n";
    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;
    cout << "Height: " << height << endl;
    cout << "Gender: " << gender << endl;
}

int main() {
    string name;
    int age;
    float height;
    char gender;

    cout << "Enter name: ";
    cin >> name;
    cout << "Enter age: ";
    cin >> age;
    cout << "Enter height: ";
    cin >> height;
    cout << "Enter gender (M/F): ";
    cin >> gender;

    showStudent(name, age, height, gender);
    return 0;
}