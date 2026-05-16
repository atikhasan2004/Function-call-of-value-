#include <iostream>
using namespace std;
void swap (int a, int b) // Value
{
   int temp;
   temp = a;
   a = b;
   b = temp;
   cout << "A: " << a << endl;
   cout << "B: " << b << endl;
}
int main ()
{
    int a=2004, b=5021;
    swap(a,b);
    cout << "Value of a: " << a << endl;
    cout << "Value of b: " << b << endl;
    return 0;
}
