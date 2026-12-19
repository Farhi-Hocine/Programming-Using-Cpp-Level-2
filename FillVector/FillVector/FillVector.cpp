#include <iostream>
#include <vector>
#include "MyLib.h"
using namespace std;

void ReadVectorNumbers(vector <int> &MyVector)
{
	char C = 'Y';
	do
	{
		MyVector.push_back(Mylib::ReadNumber());
		cout << "\nDo you want to add Numbers Y/N : ";
		cin >> C;

	} while (C=='Y' || C=='y');
}

void PrintVector(vector <int> & Myvector)
{
	for (int Num:Myvector)
	{
		printf(" %d", Num);
	}
}
int main()
{

	vector <int>  Vector;
	ReadVectorNumbers(Vector);
	PrintVector(Vector);

}
