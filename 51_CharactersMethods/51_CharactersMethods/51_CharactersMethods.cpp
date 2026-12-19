#include<iostream>
#include<string>
#include<cctype>
using namespace std;
int main() 
{ 
	char x;
	char w;
	x = toupper('a');
	w = tolower('A');
	cout << "converting a to A: " << x << endl;
	cout << "converting A to a: " << w << endl; 

	cout << "isupper('A') " << isupper( 'A') << endl; 
 
	cout << "islower('a') " << islower('a') << endl; 

	cout << "isdigit('A') " << isdigit ('A') << endl; 
	// punctuation characters are !"#$%&'()*+,-./:;<=>?@[\]^_`{|}~// 
	// returns zero if not, and non zero of yes    
	cout << "ispunct('&') " << ispunct('&') << endl; 
	return 0;
}
