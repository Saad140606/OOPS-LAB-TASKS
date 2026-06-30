#include <iostream>
using namespace std;



int main()
{
    int* ptr = new int;

    cout << "Enter an integer value: ";
    cin >> *ptr;

    cout << "Value using pointer: " << *ptr << endl;

    delete ptr;

    return 0;
}
