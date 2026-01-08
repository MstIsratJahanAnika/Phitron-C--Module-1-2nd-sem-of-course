#include<iostream>
using namespace std;
int main()
{
    int day;
    cin >> day ;

    switch(day)
    {
        case 1:  //if
            cout << "Saturday";
            break;
        case 2:  //else if 
            cout << "Sunday";
            break;
        case 3:  // else if 
            cout << "Monday";
            break;
        case 4: 
            cout << "Tuesday";
    }
    return 0;
}