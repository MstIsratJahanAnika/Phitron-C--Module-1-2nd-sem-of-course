#include<iostream>
#include<algorithm>
using namespace std ;
int main()
{
    // cout << min({3, 45, 78, 23, 12, 9}) << endl;
    // cout << max ({3, 45, 78, 23, 12, 9}) << endl;

    int a, b;
    cin >> a >> b;

    swap(a, b);
    cout << a <<" "<<b<<" ";

    return 0 ;
}