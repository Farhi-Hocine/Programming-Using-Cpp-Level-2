#include <iostream>
using namespace std;



int main()
{
	int Arr[5] = { 1,2,3,4,5 };
	int* p;
	p = &Arr[0];//Or p=Arr;

	for (size_t i = 0; i < 5; i++)
	{
		cout << endl << *p;
		p++;
	}


	return 0;
}
