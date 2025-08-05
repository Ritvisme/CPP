#include <iostream>
using namespace std;

bool isPrime(int number)
{
    if(number <= 1)
        return false; // 0 and 1 are not prime numbers
        for(int i=2;i*i<=number;i++)
        {
            if(number%i==0)
                return false; // number is divisible by i, so it's not prime
        }
        return true; // number is prime
}
int main()
{
    
    int n;
    cout << "Enter a number: ";
    cin >> n;
for(int i=0;i<n;i++)
{
    int num;
    cout << "Enter a number to check if it's prime: ";
    cin >> num;
if(isPrime(num))
{
    cout<<num<<" is a prime number."<<endl;
}
else{
    cout<<num<<"is not a prime number"<<endl;
}
}
}