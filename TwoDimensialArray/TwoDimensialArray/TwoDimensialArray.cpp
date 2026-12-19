#include <iostream>

using namespace std;

void MultipTable(short Arr[10][10])
{
	for (short i = 0; i < 10; i++)
	{
		for (short j = 0; j < 10; j++)
		{
			Arr[i][j] = (i + 1) * (j + 1);
		}
	}

}

void PrintMatrix(short Arr[10][10])
{
	for (short i = 0; i < 10; i++)
	{
		for (short j = 0; j < 10; j++)
		{
			printf(" %0*d", 2, Arr[i][j]);
		}
		cout << endl;
	}
}

int main()
{
	short Matrix[10][10];
	MultipTable(Matrix);
	PrintMatrix(Matrix);
	return 0;

}
