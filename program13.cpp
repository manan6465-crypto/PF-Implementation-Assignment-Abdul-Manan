#include <iostream>
using namespace std;

float areaCircle(float r)
{
   float PI = 3.1417;
   return PI*r*r;
}
int main()
{
    float area = 5.0;
    cout<<"Area of circle : "<<areaCircle(area)<<endl;
    return 0;
}