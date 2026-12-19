#include <iostream>
#include <vector>
using namespace std;

int main()
{
	vector <int> Nums ;

	//Declaring an Iterator "Pointer of vector"
	vector<int>::iterator iter;
	for (iter=Nums.begin();  iter!=Nums.end(); iter++)
	{
		cout << "  " << *iter;
	}


	return 0;
}
