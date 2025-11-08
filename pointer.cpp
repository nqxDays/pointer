#include <iostream>
using namespace std;

int main()
{
    int a, b;
    cout << "Enter two number: ";
    cin >> a >> b;

    int* pa = &a;
    int* pb = &b;
    
    int max;

    if (*pa > *pb)
    {
        max = *pa;
    }
    else
    {
        max = *pb;
    }
    cout << "Max number: " << max << endl;
}
