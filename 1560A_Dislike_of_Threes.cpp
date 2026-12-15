#include <iostream>
using namespace std;
 
int main()
{
    int t, k;
    cin >> t;
 
    while (t--)
    {
        cin >> k;
 
        int i = 1, count = 0;
 
        while (count < k)
        {
            if (i % 3 != 0 && i % 10 != 3)
            {
                count = count + 1;
            }
 
            i = i + 1;
        }
 
        cout << i - 1 << '\n';
    }
 
    return 0;
}