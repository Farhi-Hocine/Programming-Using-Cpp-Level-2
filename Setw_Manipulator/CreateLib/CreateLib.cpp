#include<iostream>
#include<iomanip>
using namespace std;


int main() 
{ 
	cout << "---------" << "|" << "------------------------------------" << "|" << "---------" << "|" << endl;
	cout << "   Code  " << "|" << "               Courses              " << "|" << "   Mark  " << "|" << endl;
	cout << "---------" << "|" << "------------------------------------" << "|" << "---------" << "|" << endl;
	cout << setw(9) << "C100" << "|" << setw(36) << "Programming advice course" << "|" << setw(9) << "70" << "|" << endl;
	cout << setw(9) << "C100123" << "|" << setw(36) << "Analyse" << "|" << setw(9) << "30" << "|" << endl;
	cout << setw(9) << "C1" << "|" << setw(36) << "React Native" << "|" << setw(9) << "100" << "|" << endl;



	return 0;
}