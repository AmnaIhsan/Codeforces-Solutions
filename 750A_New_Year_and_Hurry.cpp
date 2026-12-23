#include <iostream>
using namespace std;
 
int main()
{
    int n, k;
    cin >> n >> k;
 
    int time = 0;
    int count = 0;
    int i = 1;
 
    while (i <= n)
    {
        time = time + 5 * i;
 
        if (time <= 240 - k)
        {
            count++;
        }
        else
        {
            break;
        }
 
        i++;
    }
 
    cout << count;
 
    return 0;
}