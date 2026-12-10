#include <iostream>
using namespace std;
 
int main()
{
    int a, b;
    cin >> a >> b;
 
    int x = 0, y = 0;
 
    while (a > 0 && b > 0)
    {
        a = a - 1;
        b = b - 1;
        x = x + 1;
    }
 
    while (a >= 2 || b >= 2)
    {
        if (a >= 2)
            a = a - 2;
        else
            b = b - 2;
 
        y = y + 1;
    }
 
    cout << x << " " << y;
 
    return 0;
}