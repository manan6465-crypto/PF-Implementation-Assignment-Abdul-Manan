#include<iostream>
using namespace std;
void circle(float r)
{
    float PI = 3.1417;
    float area = PI*r*r;
    float circumference = 2*PI*r;
    cout<<"Area = "<<area<<endl;
    cout<<"Cicumference = "<<circumference<<endl;
}
int main()
{
    float radius;
    cout<<"Enter radius : "<<endl;
    cin>>radius;
    circle(radius);
    return 0 ;
}