//decimal to binary using recursion

#include<iostream>
using namespace std;

void dtoBinary(int n)
{
    if (n == 0)
        return ;
    dtoBinary(n / 2);
    cout << n % 2;    
}
int main()
{
    int t;
    cin>>t;
    while(t--)
{
int n;
cin>>n;
if (n == 0) {
    cout << "0";
} else {
    // Call the recursive function to print binary representation
dtoBinary(n);
cout << endl;
}
}
}
