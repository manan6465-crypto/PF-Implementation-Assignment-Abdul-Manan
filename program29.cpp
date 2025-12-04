#include <iostream>
using namespace std;

int checkValue(int n) {
    if (n > 100)
        cout << "Value is greater than 100" << endl;
    return 0;
}

int main() {
    int n;
    cout << "Enter value of n: ";
    cin >> n;

    checkValue(n);
    return 0;
}