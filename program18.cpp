#include<iostream>
using namespace std;

float assignValue(float vi,float t,float a)
{
return vi*t+0.5*a*t*t;
}
int main()
{
float vi = 5,t = 10, a = 9;
cout<<"S =  "<<assignValue(vi,t,a)<<endl;
return 0 ;
}