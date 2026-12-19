#include <iostream>
#include <vector>
using namespace std;

struct stEmployer
{
	string Name;
	short age;
};
void ReadEmployers(vector <stEmployer> & Employers)
{
	char C = 'Y';
	stEmployer employer;
	do
	{
		cout << "\nEnter The Name : ";
		cin >> employer.Name;
		cout << "\nEnter The Age : ";
		cin >> employer.age;
		Employers.push_back(employer);
		cout << "\Do you want to add more employers ?";
		cin >> C;
	} while (C=='Y' || C=='y');

}

void PrintEmployers(vector <stEmployer>& Employers)
{
	cout << "\nThe Employers are : ";
	for(stEmployer & employer:Employers)
	{ 
		cout << "\nEmployer Name is : " + employer.Name;
		printf("\nEmployer Age is : %2d", employer.age);
		cout << "\n\n";
	}
}

int main()
{
	vector <stEmployer> Employers;

	ReadEmployers(Employers);
	PrintEmployers(Employers);
	


	return 0;
}
