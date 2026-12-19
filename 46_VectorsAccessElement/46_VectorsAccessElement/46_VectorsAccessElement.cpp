#include <iostream>
#include <vector>
using namespace std;

int main()
{
	vector <int> Nums = { 1,2,3,4,5,6 };
	cout << "Access to Vector's Elements with at " << endl;
	cout << Nums.at(0) << endl;
	cout << Nums.at(1) << endl;
	cout << Nums.at(4) << endl;

	cout << "Access to Vector's Elements with [] " << endl;
	cout << Nums[0] << endl;
	cout << Nums[1] << endl;
	cout << Nums[4] << endl;


	
	return 0;
}
