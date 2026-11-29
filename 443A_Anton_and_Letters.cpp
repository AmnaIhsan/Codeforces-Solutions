#include <iostream>
using namespace std;
 
int main()
{
    char s[1000];
    cin.getline(s, 1000);
 
    int a[26] = { 0 };
    int count = 0;
 
    for (int i = 0; s[i] != '\0'; i++)
    {
        if (s[i] >= 'a' && s[i] <= 'z')
        {
            if (a[s[i] - 'a'] == 0)
            {
                a[s[i] - 'a'] = 1;
                count++;
            }
        }
    }
 
    cout << count;
}