//SIMPLE RECURSION TO UNDERSTAND THE CONCEPT
#include <iostream>
using namespace std;

void print(int n)
{
    if(n==1)
    {cout<<1<<endl;
return;}
cout<<n<<endl;
print(n-1);
}
int main()
{
    int n=5;
    print(n);
}