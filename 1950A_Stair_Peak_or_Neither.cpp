#include <iostream>
using namespace std;
 
int main()
{
	int a, b, c;
	int t;
	cin >> t;
	while (t--)
	{
		cin >> a >> b >> c;
		if (a < b && b < c)
			cout << "STAIR\n";
		else if (a < b && b > c)
			cout << "PEAK\n";
		else
			cout << "NONE\n";
	}
	return 0;
}