#include<iostream>
using namespace std;

void interchangeValue()
{
    int a = 10,b = 20, temp;
    temp = a;
    a = b;
    b = temp;
    cout<<"After interchange : a = "<<a<<"  b = "<<b<<endl;

}
int main()
{
    interchangeValue();
    return 0;
}