#include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"ENTER THE YEAR";
    cin>>n;
    if (n%400==0)
    {
     cout<<"IS LEAP YEAR"<<endl;
    }
    else if(n%4==0 && n%100!=0)
    {
        cout<<"IS LEAP YEAR";
    }
    else
    cout<<"IS NOT LEAP YEAR";   
}
//the years which get divided by 400 or divided
  // by 4 and not by 100 are leap year