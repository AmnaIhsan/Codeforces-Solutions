#include <iostream>
#include <string>
using namespace std;
 
int main()
{
    int t;
    cin >> t;
    string s;
    while (t--)
    {
        cin >> s;
        if (s[0] + s[1] + s[2] == s[3] + s[4] + s[5])
        {
            cout << "YES\n";
        }
        else
            cout << "NO\n";
    }
 
    return 0;
}