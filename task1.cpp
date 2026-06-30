#include <iostream>
using namespace std;

int main()
{
    int number = 25;
    int* ptr = &number;

    cout << "Value of variable: " << number << endl;
    cout << "Memory address of variable: " << &number << endl;
    cout << "Value using pointer: " << *ptr << endl;

    return 0;
}
