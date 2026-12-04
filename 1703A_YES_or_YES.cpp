#include <iostream>
#include <string>
using namespace std;
 
int main()
{
    int t;
    cin >> t;
 
    while (t > 0)
    {
        string s;
        cin >> s;
 
        int i = 0;
 
        while (i < 3)
        {
            if (s[i] >= 'A' && s[i] <= 'Z')
            {
                s[i] = s[i] + 32;
            }
 
            i=i+1;
        }
 
        if (s == "yes")
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
 
        t=t-1;
    }
 
    return 0;
}