#include <iostream>
using namespace std;

int calculate(float s1, float s2, float s3, float s4, float s5) {
    float total = s1 + s2 + s3 + s4 + s5;
    float avg = total / 5;

    cout << "Total Marks = " << total << endl;
    cout << "Average Marks = " << avg << endl;
    return 0;
}

int main() {
    float s1,s2,s3,s4,s5;

    cout << "Enter marks of 5 subjects: "<<endl;
    cin >> s1 >>s2>> s3 >> s4 >> s5;

    calculate(s1,s2,s3,s4,s5);
    return 0;
}