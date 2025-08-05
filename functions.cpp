//FUNCTIONS MAINLY 4 TYPES
//VOID, RETURN, PARAMETERIZED, NON PARAMETERIZED
//VOID-->DOES NOT RETURN ANY VALUE

#include<iostream>
using namespace std;
//
//void printName(string z)
//{
//    cout<<"ritvik"<<" "<<z<<endl;
//}
//
//int main()
//{
// string name;
// cin>>name;
// printName(name);   
// return 0;
//}

int maxx(int a,int b)
{
    if(a>b)
    return a;
    else
    return b;
}
int main()
{
int num1,num2;
cin>>num1>>num2;
int result=maxx(num1,num2);
cout<<result<<endl;
}
