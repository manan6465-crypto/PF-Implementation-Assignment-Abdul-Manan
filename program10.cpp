#include <iostream>
using namespace std;

int milesToKilometer(float miles)
{
    return miles*1.609;
}
int main() {
    float miles;
    cout<<"2.5 miles =  "<<milesToKilometer(2.5)<<" kilometers"<<endl;
    return 0;
}