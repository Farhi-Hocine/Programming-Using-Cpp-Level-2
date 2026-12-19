#include <iostream>
#include <vector>
using namespace std;

int main()
{
	vector <int> Nums = { 1,2,3,4,5,6 };
	
	cout << "\nThe Elements of vector : ";
	for (const int& i: Nums)
	{
		cout << "  " << i;
	}
	cout << endl;

	// changing value using for loop 
	for (int& i : Nums)
	{
		i = 20;
		
	}
	cout << "\nThe Elements of vector after changing with for : ";
	for (const int& i : Nums)
	{
		cout << "  " << i;
	}

	// changing value using [] and at
	Nums[0] = 100;
	Nums.at(1) = 300;

	cout << "\n\nThe Elements of vector after changing with [] and at : ";
	for (const int& i : Nums)
	{
		cout << "  " << i;
	}
	cout << endl;
	return 0;
}
