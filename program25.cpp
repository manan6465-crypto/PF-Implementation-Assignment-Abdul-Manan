#include<iostream>
#include<cmath>
using namespace std;
void calculateTriangle(float a,float b,float c)
{
    float s = a+b+c/2;
    float area = sqrt(s*(s-a)*(s-b)*(s-c));
    cout<<"Area of triangle is : "<<area<<endl;
}
int main()
{
    float a,b,c;
    cout<<"Enter three sides : "<<endl;
    cin>>a>>b>>c;
    calculateTriangle(a,b,c);
    return 0;
}