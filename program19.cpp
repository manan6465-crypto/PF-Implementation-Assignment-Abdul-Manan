#include<iostream>
using namespace std;
int ageMonth(int age)
{
    return age*12;
}
int ageDays(int age)
{
    return age*365;
}
int main()
{
    int age;
    cout<<"Enter your age : "<<endl;
    cin>>age;
    cout<<"your age in months : "<<ageMonth(age)<<endl;
    cout<<"your age in days :"<<ageDays(age)<<endl;
return 0;
}