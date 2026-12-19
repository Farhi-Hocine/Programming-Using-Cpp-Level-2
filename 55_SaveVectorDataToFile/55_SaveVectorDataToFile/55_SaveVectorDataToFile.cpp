#include <iostream>
#include <fstream>
#include <vector>
#include <string>

using namespace std;

void SaveDataFromVectorToFile(string FileName, vector <string> vFile)
{
	fstream MyFile;
	MyFile.open(FileName, ios::out);

	if (MyFile.is_open())
	{
		string Line;
		for (string &Line:vFile)
		{
			if (Line !="\n")
			{
				MyFile << Line;

			}
		}
		MyFile.close();
	}
}

int main()
{
	vector <string> vFile = {"Hocine\n","Farhi\n","\n","Lhooo"};
	
	SaveDataFromVectorToFile("MyFile.txt", vFile);

}
