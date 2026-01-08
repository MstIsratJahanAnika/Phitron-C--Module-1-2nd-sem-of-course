#include<bits/stdc++.h>
using namespace std; 
int main()
{
    int x = 10;
    int *ptr = new int;//dynamic memory allocation on heap
    *ptr = 100;
    cout << *ptr << endl;
    return 0;
}