#include <iostream>
using namespace std;

int main()
{
	int* p;
	int* q;

	p = new int;
	q = new int;

	*p = 10;
	*q = 20;

	cout << "\nThe derefference of p is : " << *p;
	cout << "\nThe value of p is : " << p;
	cout << "\nThe derefference of q is : " << *q;
	cout << "\nThe value of q is : " << q;
	delete q;
	delete p;

	return 0;
}
