#include <iostream>
using namespace std;
unsigned long long factorial(int n)
{
    unsigned long long fact=1;
    for(int i=1;i<=n;i++)
    {
        fact*=i;
    }
    return fact;

}

int sumofDigits(long long num)
{
    int sum=0;
    while(num!=0)
    {
        sum+=num%10;
        num/=10;
    }
    return sum;
}

int main()
{
int T;
cin>>T;
while(T--)
{
    int n;
    cin>>n;
    unsigned long long fact=factorial(n);
    int result=sumofDigits(fact);
    cout<<result<<endl;
} 
return 0;
}
