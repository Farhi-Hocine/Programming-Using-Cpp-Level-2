#include <iostream>
#include <string>
using namespace std;

int main()
{
	string S1 = "My name is Farhi Hocine";
	//Length
	cout << "Length of S1 : " << S1.length() << endl;
	//--------------------------------------
	cout << S1.at(0) << endl;

	//--------------------------------------
	cout << "After append function :  " << S1.append(". I love programming.") <<endl;

	//--------------------------------------
	cout << "After insert function : " << S1.insert(0, "Hi , ")<<endl;

	//--------------------------------------
	cout << "After substr : " << S1.substr(8, 4)<<endl;

	//--------------------------------------
	S1.push_back('!');
	cout << "After pushing :  " << S1<<endl;
	//--------------------------------------
	S1.pop_back();
	cout << "After Poping :  " << S1<<endl;
	//---------------------------------------
	cout << "Find Hocine : " << S1.find("Hocine")<<endl;

	//------------------------------------------------
	S1.clear();
	cout << " After cleaning : " << S1;


	return 0;
}
