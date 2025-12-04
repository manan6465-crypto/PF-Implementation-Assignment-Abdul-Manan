#include <iostream>
using namespace std;

int convert() {
    float rupees = 12000;
    float dollars = rupees / 60;

    cout << "Rupees 12000 in Dollars = " << dollars << endl;
    return 0;
}

int main() {
    convert();
    return 0;
}