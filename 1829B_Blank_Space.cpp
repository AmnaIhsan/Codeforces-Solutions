#include <iostream>
using namespace std;
 
int main()
{
    int t;
    cin >> t;
 
    while (t--)
    {
        int n;
        cin >> n;
 
        int count = 0, maxi = 0;
 
        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x;
 
            if (x == 0)
            {
                count++;
            }
            else
            {
                count = 0;
            }
 
            if (count > maxi)
            {
                maxi = count;
            }
        }
 
        cout << maxi << endl;
    }
 
    return 0;
}