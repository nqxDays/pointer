#include <iostream>
using namespace std;

int main()
{
	int num;
	cout << "Enter number: ";
	cin >> num;

	int* p = &num;
	if (*p > 0)
	{
		cout << "Number +" << endl;
	}
	else if (*p < 0)
	{
		cout << "Number -" << endl;
	}
	else
	{
		cout << "Number = 0" << endl;
	}
}
