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

	if (MyFile.is_open())
	{

		string Line;
		while (getline(MyFile, Line))
		{
			vFile.push_back(Line);
		}
		MyFile.close();
	}
}

void SaveDataFromVectorToFile(string FileName, vector <string> vFile)
{
	fstream MyFile;
	MyFile.open(FileName, ios::out);

	if (MyFile.is_open())
	{
		string Line;
		for (string& Line : vFile)
		{
			if (Line != "")
			{
				MyFile << Line << endl;
			}

		}
		MyFile.close();
	}
}

void ReplaceRecordInFile(string FileName, string Record = "",string Replace="")
{
	vector <string> vFile;
	//loading the file content
	LoadDataFromFileToVector(FileName, vFile);
	//Deleting the record from file;

	for (string& line : vFile)
	{
		if (line == Record)
		{
			line = Replace;
		}
	}
	SaveDataFromVectorToFile(FileName, vFile);

}

void PrintFileContent(string FileName)
{
	fstream MyFile;
	MyFile.open(FileName, ios::in);
	if (MyFile.is_open())
	{
		string Line;
		cout << "The file content : " << endl;
		while (getline(MyFile, Line))
		{
			cout << Line << endl;
		}
	}

}

int main()
{

	cout << "the file befor Replacing: " << endl;
	PrintFileContent("MyFile.txt");

	ReplaceRecordInFile("MyFile.txt", "Ali","Omar");

	cout << "\nthe file after Replacing: " << endl;
	PrintFileContent("MyFile.txt");

}
