#include <iostream>
using namespace std;


int main()
{
    int a = 10;
    cout << "\nThe value of a is : " << a;
    cout << "\nThe Adress of a is : " << &a;
    int* p = &a;
    cout << "\nThe Value of p is : " << p;
    *p = 5;
    cout << "\nThe Value of *p is : " << *p;



    return 0;
}
