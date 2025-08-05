#include <iostream>
using namespace std;
int main()
{
    int arr[1000];
    int n;
    cout<<"ENTER THE SIZE OF THE ARRAY";
    cin>>n;
    for(int i=0; i<n; i++)
    cin>>arr[i];
    for(int i=1; i<n; i++)
    {
        for (int j=i; j>0; j--)
        { // for reverse order just change the sign from less than to greater than
            if (arr[j]<arr[j-1])
            swap(arr[j],arr[j-1]);
        else
        break;
        }
    }
    for(int i=0; i<n; i++)
    cout<<arr[i]<<" ";
}