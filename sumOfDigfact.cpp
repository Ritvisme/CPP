//sum of digits of factorial 
#include <iostream>
using namespace std;

int fact(int n)
{
    if (n == 0 || n == 1)
        return 1;
    else
        return n * fact(n - 1);
}
int sumDig(int n)
{
    int sum=0;
    while(n>0){
        sum+=n%10; 
        n=n/10;
    }
    return sum;
}

int main()
{
    int n;
    cin>>n;
    int f=fact(n);
    cout<<f<<endl;
 int sum1=sumDig(f);
    cout<<sum1<<endl;
}