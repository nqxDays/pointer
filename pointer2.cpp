#include <iostream>
using namespace std;

int main()
{
	int a, b;
	cout << "Enter two number: ";
	cin >> a >> b;

	int* pa = &a;
	int* pb = &b;

	cout << "Before change : a = " << a << ", b = " << b << endl;
	
	int temp = *pa;
	*pa = *pb;
	*pb = temp;

	cout << "After change: a = " << a << ", b = " << b << endl;
}
