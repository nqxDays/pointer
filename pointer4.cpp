#include <iostream>
using namespace std;

int main()
{
	int n;
	cout << "Enter quantity elements: ";
	cin >> n;

	int arr[10];
	cout << "Enter elements array: ";
	for (int i = 0; i < n; i++)
		cin >> arr[i];

	int* p = arr;
	int sum = 0;

	for (int i = 0; i < n; i++)
	{
		sum += *(p + i);
	}
	cout << "Sum elements array: " << sum << endl;
}
