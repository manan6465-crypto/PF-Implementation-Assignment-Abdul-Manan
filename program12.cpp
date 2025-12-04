#include <iostream>
using namespace std;

float cylinderVolume(const float r,const float h)
{
   const float PI = 3.1417;
   return PI*r*r*h;
}
int main()
{
    float radius = 5.0,height = 10.0;
    cout<<"Volume of cylinder : "<<cylinderVolume(radius,height)<<endl;
    return 0;
}