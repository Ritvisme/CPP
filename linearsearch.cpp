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
    int key;
    cin>>key;
    bool found = false; // Flag to check if key is found
    for(int i=0;i<n;i++)
    {
        if(arr[i]==key)
        {
            cout<<i<<endl; // Output the index of the key
            found = true; // Set flag to true if key is found
            break; // Exit after finding the first occurrence
        }
        // If key is not found, output -1
    }
    if(!found)
    {
        cout<<-1<<endl; // Output -1 if key is not found
    }
    }
}
