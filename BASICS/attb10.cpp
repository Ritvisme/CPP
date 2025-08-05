#include<iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        int arr[n];
        for(int i=0;i<n;i++)
        {
            cin>>arr[i];
        }
        bool visited[n];
        for(int i=0;i<n;i++)
            visited[i] = false;
        for(int i=0;i<n;i++)
        {
            if(visited[i])
                continue;
            int count=1;
            for(int j=i+1;j<n;j++)
            {
                if(arr[i]==arr[j])
                {
                    count++;
                    visited[j] = true;
                }
            }
            cout << count<< " ";
        }
    }
}