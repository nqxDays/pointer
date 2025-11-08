#include <iostream>
using namespace std;

int main()
{
	double a, b, res;
	char op;

	cout << "Enter first number: ";
	cin >> a;
	cout << "Enter operation: ";
	cin >> op;
	cout << "Enter two number: ";
	cin >> b;


	double* pa = &a;
	double* pb = &b;
	double* pres = &res;

	if (op == '+')
	{
		*pres = *pa + *pb;
	}
	else if (op == '-')
	{
		*pres = *pa - *pb;
	}
	else if (op == '*')
	{
		*pres = *pa * *pb;
	}
	else if (op == '/')
	{
		if (*pb != 0)
			*pres = *pa / *pb;
		else
		{
			cout << "Invalid!";
		}
	}
	else
	{
		cout << "Invalid operator!" << endl;
	}
	cout << "Res: " << *pres << endl;
}
