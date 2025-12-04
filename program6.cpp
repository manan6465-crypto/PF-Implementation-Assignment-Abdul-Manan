#include<iostream>
using namespace std;

void ageInMonth()
{
    int age;
    cout<<"Enter age in year"<<endl;
    cin>>age;
    cout<<"Age in month = "<<age*12<<endl;
}
int main()
{
    ageInMonth();
    return 0;
}