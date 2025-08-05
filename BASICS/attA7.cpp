//linear search
#include <iostream>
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
        bool found=false;
        for(int i=0;i<n;i++)
        {
            if(arr[i]==key)
            {
                cout <<  i << endl;
                found = true;
                break; // Exit the loop once the element is found
            }
        }
    }
}