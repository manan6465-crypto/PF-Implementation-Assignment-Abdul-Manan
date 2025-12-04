#include<iostream>
using namespace std;

void separate(double num)
{
    int integral = (int)num;
    double fraction = num-integral;
    cout<<"integral part : "<<integral<<endl;
    cout<<"Fractional part : "<<fraction<<endl;
}
int main()
{
double num = 15.5971;
separate(num);
return 0;
}