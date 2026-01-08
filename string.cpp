#include<iostream>
using namespace std ;
int main()
{
    int x;
    cin >> x; //first input 
    cin.ignore(); //ignores one character 
    char s[100];
    cin.getline(s, 100);
    cout << x << endl << s << endl;
    return 0;
}