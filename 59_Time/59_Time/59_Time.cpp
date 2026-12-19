#pragma warning(disable : 4996)
#include <iostream>
#include <ctime>
using namespace std;

int main()
{
    time_t t = time(0);//get time now

    char* dt = ctime(&t);// convert it to string form
    cout << "Local date and time is : " << dt << endl;

    tm* gmtm = gmtime(&t);//convert it now to tm struct for UTC date/time
    dt = asctime(gmtm);
    cout << "UTC time and date is :  " << dt << endl;


    return 0;
}
