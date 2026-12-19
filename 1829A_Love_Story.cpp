#include <iostream>
#include <string>
using namespace std;
 
int main()
{
    int t;
    cin >> t;
 
    while (t--)
    {
        string s;
        cin >> s;
 
        string a = "codeforces";
        int count = 0;
 
        for (int i = 0; i < 10; i++)
        {
            if (s[i] != a[i])
            {
                count++;
            }
        }
 
        cout << count << '\n';
    }
 
    return 0;
}