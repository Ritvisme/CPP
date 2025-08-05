#include<iostream>
using namespace std;

void printPattern(int n)
{
    int i,j;
    for(i=n-1; i>=0; i--)
    {
        for(j=i; j<n; j++)
        {
            cout<<j<<" ";
        }
        cout<<endl;
    }
    for(i=1; i<=n; i++)
    {
        for(j=i; j<n; j++)
        {
            cout<<j<<" ";
        }
        cout<<endl;
    }
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
    int n;
  
    cin>>n;
    printPattern(n);
    
}
return 0;
}
// This code prints a pattern of numbers in reverse order based on the input number of rows.