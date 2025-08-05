//factors of a number and the sum of factors using functions
#include<iostream>
using namespace std;


bool factors(int number)
{ 
    int sum=0;
    cout<<"Factors of "<<number<<": ";
    for(int i=1;i<=number;i++)
    {
        if(number%i==0)
        {
            cout<<i<<" ";
            sum+=i;
        }
    }
    cout<<endl;
    cout<<"Sum of factors: "<<sum<<endl;
}


int main()
{
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    factors(n);
}