#include <iostream>
using namespace std;

int max4(int a,int b,int c, int d)
{
if(a>b && a>c && a>d)
return a;
else if(b>a && b>c && b>d)
return b;
else if(c>a && c>b && c>>d)
return c;
else
return d;
}
int main()
{
int a = 10,b = 20,c = 30, d = 50;
cout<<"Maximum number is : "<<max4(a,b,c,d)<<endl;
return 0;
}