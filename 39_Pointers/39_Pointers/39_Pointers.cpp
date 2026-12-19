#include <iostream>

using namespace std;

void swap(int* x, int* y)
{
	int Temp;
	Temp = (*x);
	*x = *y;
	*y = Temp;
}

int main()
{
	int a = 10, b = 20;
	swap(&a, &b);
	printf("\na = %d \nb = %d", a, b);

	return 0;
}
