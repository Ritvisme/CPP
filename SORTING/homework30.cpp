// BINARY SEARCH CODE
#include <iostream>
using namespace std;
int BinarySearch(int arr[],int n,int key)
{
    //start, end, mid
    int start = 0, end=n-1,mid;
    while(start <= end)
    {
        //MID KO FIND KARO
        mid=start+(end-start)/2;
        // arr[mid] == key
        if(arr[mid] == key)
        return mid;
        // if arr[mid]<key
        else if(arr[mid]>key)
        start=mid+1;
    //arr[mid]> key
        else
        end=mid-1;
    }
}
   int main()
    
    {int arr[1000];
        int n;
        cout<<"ENTER THE NUMBER OF ELEMENTS IN ARRAY";
        cin>>n;
        cout<<"ENTER THE ELEMENTS";
        for(int i=0;i<n;i++)
        cin>>arr[i];
    int key;
    cout<<"ENTER THE KEY";
    cin>>key;
    cout<<BinarySearch(arr,n,key)<<endl;
    return 0 ;

    }

