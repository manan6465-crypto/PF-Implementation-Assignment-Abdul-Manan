#include <iostream>
using namespace std;

int convertToSeconds(int h, int m, int s) {
    int total = h * 3600 + m * 60 + s;
    cout << "Total Seconds = " << total << endl;
    return 0;
}

int main() {
    int h, m, s;
    cout << "Enter hours, minutes, seconds: ";
    cin >> h >> m >> s;

    convertToSeconds(h, m, s);
    return 0;
}