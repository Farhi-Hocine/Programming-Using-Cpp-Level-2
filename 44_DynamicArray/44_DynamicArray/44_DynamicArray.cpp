#include <iostream>

using namespace std;

int main()
{
	short Num;
	float* ptr;
	cout << "Enter the number of students : " << endl;
	cin >> Num;

	ptr = new float[Num];
	cout << "Enter Students Grades :" << endl;

	for (size_t i = 0; i < Num; i++)
	{
		cout << "Student " << i + 1 << " :" << endl;
		cin >> *(ptr + i);
	}

	cout << "\nStudents list" << endl;
	for (size_t i = 0; i < Num; i++)
	{
		cout << "Student " << i + 1 << " : " << ptr[i] << endl;
	}

	delete [] ptr;

	return 0;
}
