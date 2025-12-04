#include<iostream>
using namespace std;

int product(int a,int b,int c)
{
return a*b*c;
}
int main()
{
    int a,b,c;
    a = b = c = 1;
    cout<<"product = "<<product(a,b,c)<<endl;
    return 0;
}