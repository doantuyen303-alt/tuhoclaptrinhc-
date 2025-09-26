#include <iostream>
using namespace std;
// ham static
int fun()
{
    static int a = 0;
    a++;
    return a;
}
int main()
{
    cout << fun();
    cout << fun();
}
