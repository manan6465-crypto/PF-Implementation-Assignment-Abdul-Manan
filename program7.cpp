#include <iostream>
using namespace std;

void studentResult() {
    int roll;
    float pf, ic, cg;
    cout << "Enter Roll No: ";
    cin >> roll;
    cout << "Enter marks in Programming Fundamentals: ";
    cin >> pf;
    cout << "Enter marks in Introduction to Computing: ";
    cin >> ic;
    cout << "Enter marks in Computer Graphics: ";
    cin >> cg;
    float total = pf + ic + cg;
    float avg = total / 3;
    cout << "Total = " << total << endl;
    cout << "Average = " << avg;
}
int main() {
    studentResult();
    return 0;
}