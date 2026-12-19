#include <iostream>
#include <fstream>
using namespace std;


int main()
{
    fstream MyFile;
    MyFile.open("MyFile.txt", ios::out | ios::app);//write mode

    if (MyFile.is_open())
    {
        MyFile << "This is the first line \n";
        MyFile << "This is the second line \n";
        MyFile.close();
    }

    return 0;
}
