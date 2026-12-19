#include <iostream>
#include <vector>
using namespace std;


int main()
{
    vector <short> vNumbers = {10,20,30,40,50};
    
    for (short &Number : vNumbers)
    {
        cout << Number << " ";
    }

    return 0;
}
