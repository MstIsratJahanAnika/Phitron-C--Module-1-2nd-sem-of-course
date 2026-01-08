#include<iostream>
using namespace std ;
int main()
{
    char s[100];

    // without space 
    // cin >> s ;
    // cout << s << endl;

    // in C - fgets(s, 100, stdin)

    cin.getline(s, 100);//to take with space 
    cout<< s << endl;

    return 0;
}