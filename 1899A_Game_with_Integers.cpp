#include <iostream>
using namespace std;
 
int main()
{
    int t;
    cin >> t;
 
    int i = 0;
    while (i < t)
    {
        int n;
        cin >> n;
 
        if (n % 3 == 0)
            cout << "Second" << endl;
        else
            cout << "First" << endl;
 
        i++;
    }
 
    return 0;
}