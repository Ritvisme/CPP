
//kadanes algorithm
#include<iostream>
#include<climits>
using namespace std;
int main(){
    int n,i,maxSum,CurSum;
    cout<<"enter the size of array";
    cin>>n;

int  a[n];
for(i=0;i<n;i++)
{
    cin>>a[i];}

 CurSum=0;
 maxSum=INT_MIN;
for(i=0;i<n;i++)
{
CurSum+=a[i];
maxSum=max(maxSum,CurSum);
if(CurSum<0)
{
    CurSum=0;
}

}
cout<< maxSum; 
}
