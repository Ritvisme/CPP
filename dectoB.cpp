//decimal to binary
#include<iostream>
using namespace std;

void dtob(int n)
{
    if (n==0)
    return;
    dtob(n/2);
    cout << n % 2;
}
int main()
{
    int t;
    cin >> t; // Number of test cases
    while (t--)
    {
        int n;
        cin >> n; // Input number to convert
if (n==0)
return 0;
else
{
    dtob(n);
    cout << endl; // New line after each test case
}
}
}
