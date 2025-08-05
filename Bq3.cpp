#include<iostream>
using namespace std;

void  pattern(int n)
{
    int i,j;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n-i;j++)
        {
            cout<<" ";
        }
        for(int j=1;j<=i;j++)//for 1 till 2
        {
            cout<<j;
        }
        for(int j=i-1;j>=1;j--) //reverse from 2
        {
            cout<<j;
        }
        cout<<endl;
    }
    for(int i=n;i>=1;i--)
    {
        for(int j=1;j<=n-i;j++)
        {
            cout<<" ";
        }
        for(int j=1;j<=i;j++)//for 1 till 2
        {
            cout<<j;
        }
        for(int j=i-1;j>=1;j--) //reverse from 2
        {
            cout<<j;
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
       pattern(n);
    
        cout << endl; // New line after each test case
    }
}