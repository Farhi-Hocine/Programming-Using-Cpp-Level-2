#include <iostream>
#include <fstream>
#include <vector>
#include <string>

using namespace std;

void LoadDataFromFileToVector(string FileName, vector <string>& vFile)
{
	fstream MyFile;
	MyFile.open(FileName, ios::in);
	//Declaring an Iterator "Pointer of vector"
	
	if(MyFile.is_open())
	{ 

		string Line;
		while (getline(MyFile,Line))
		{
			vFile.push_back(Line);
		}
		MyFile.close();
	}
}

int main()
{
	vector <string> vFile ;
	//vFile.begin();
	LoadDataFromFileToVector("MyFile.txt", vFile);
	for (string& Line : vFile)
	{
		cout << Line << endl;
	}


}
