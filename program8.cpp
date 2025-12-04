#include <iostream>
using namespace std;

void fahrenheitToCelsius() 
{
    float f;
    cout<<"Enter temperature in fahrenheit"<<endl;
    cin>>f;
    float c =(5.0/9.0)*(f-32);
    cout<<"Celsius = "<<c<<endl;
}
int main() {
    fahrenheitToCelsius();
    return 0;
}