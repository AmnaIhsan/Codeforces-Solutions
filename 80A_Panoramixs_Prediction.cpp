#include <iostream>
using namespace std;
 
int main()
{
    int n, m;
    cin >> n >> m;
 
    int x = n + 1;
 
    while (x <= 50)
    {
        int flag = 0;
 
        for (int i = 2; i < x; i++)
        {
            if (x % i == 0)
            {
                flag = 1;
                break;
            }
        }
 
        if (flag == 0)
            break;
 
        x++;
    }
 
    if (x == m)
        cout << "YES";
    else
        cout << "NO";
 
    return 0;
}