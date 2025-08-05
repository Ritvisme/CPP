#include<iostream>
using namespace std;

void printPattern(int n)
{
    for(int i=n-1;i>=0;i--)
    {
        for(int j=i;j<n;j++)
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
  
}