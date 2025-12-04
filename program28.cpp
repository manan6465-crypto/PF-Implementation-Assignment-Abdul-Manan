#include <iostream>
using namespace std;

int computeDisc(float a, float b, float c) {
    float disc = (b * b) - (4 * a * c);
    cout << "Disc = " << disc << endl;
    return 0;
}

int main() {
    float a, b, c;
    cout << "Enter a, b, c: ";
    cin >> a >> b >> c;

    computeDisc(a, b, c);
    return 0;
}