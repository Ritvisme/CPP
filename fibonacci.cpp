#include<iostream>
using namespace std;

int fibonacci(int n)
{
    if(n==0)
        return 0;
    else if(n==1)
        return 1;
    else
        return fibonacci(n-1) + fibonacci(n-2);
}

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        for(int i=0; i<n; i++)
        {
            cout << fibonacci(i) << " ";
        }
        cout << endl; // New line after each test case
    }
    return 0;
}