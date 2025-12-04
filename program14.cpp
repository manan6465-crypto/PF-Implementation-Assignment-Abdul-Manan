#include <iostream>
using namespace std;

int mmToinches(float miles)
{
    return miles/25.4;
}
int main() {
    float miles;
    cout<<"Enter milimeters :"<<endl;
    cin>>miles;
    cout<<"Inches =  "<<mmToinches(miles)<<endl;
    return 0;
}