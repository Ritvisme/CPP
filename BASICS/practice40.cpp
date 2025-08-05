//how to print a to z

//#include <iostream>
//using namespace std;
//int main()
//{
//    for(int i=97;i<=122;i++)
//    {
//        cout<<(char)i<<endl;
//    }
//}

//fibonacci series

//#include <iostream>
//using namespace std;
//int main()
//{//
   // int n,t1=0,t2=1,next_term=0;
   // cout<<"enter the number of terms"<<endl;
    //cin>>n;
   // cout<<"the fibonacci series:"<<endl;
   // for(int i=1 ; i<=n; i++)
    //{
    //    if(i==1)
   //    { cout<<t1<<" ";
    //    continue;
   //     }
  // //  if(i==2)
  //  {
  //      cout<<t2<<" ";
  //      continue;
  //  }
   // next_term=t1+t2;
  //  t1=t2;
    //t2=next_term;
  //  cout<<next_term<<", ";
//
//}
//return 0;
//}

//factorial of number

//#include<iostream>
//using namespace std;
//int main()
//{
   // int n,i,fact=1;
   // cout<<" FACTORIAL OF NUMBER"; 
   // cin>>n;
    //for(i=1;i<=n;i++)
    //{
   //     fact=fact*i;
   // }
   // cout<<fact;
//}

//prime number or not

//#include <iostream>
//using namespace std;
//int main()
//{
   // int n;
   // cout<<"ENTER THE NUMBER";
   // cin>>n;
   // if (n<2)
   // {
   //     cout<<"NOT PRIME"; 
   // }
   ////  for(int i=1;i<=n;i++)
    //{
    //    if(n%2==0)
    //   { cout<<"NOT PRIME"<<endl;}
    //
     // else
    //   { cout<<"prime number";}
//}
//}


//basic pattern printing 

//#include <iostream>
//using namespace std;
//int main()
//{
//    int row,col;
//    for(row=1;row<=5;row++)
//    {
//        for(col=1;col<=5;col++)
//        {
//            cout<<row<<" ";
//        }
//        cout<<endl;
//    }
//}

//#include <iostream>
//using namespace std;
//i1nt main()
//{
//   int row,col;
//    for(row=1;row<=5;row++)
 //   {
 //      {
  //          cout<<col<<" ";
  //      }
 //      cout<<endl;
  //  }
//}

//#include <iostream>
//using namespace std;
//int main()
//{
//    int row,col;
//    for(row=1;row<=5;row++)
//    {
//        for(col=5;col>=1;col--)
//        {
//            cout<<col*col<<" ";
//        }
//        cout<<endl;
//    }
//}

//#include <iostream>
//using namespace std;
//int main()
//{
//    int row,col;
//    for(row=1;row<=5;row++)
//    {
//        for(col=1;col<=5;col++)
//        {
//            char name='a'+row-1;
//            cout<<name<<" ";
 //       }
//        cout<<endl;
   // }
//}

//#include <iostream>
//using namespace std;
//int main()
//{
//    int row,col,count=1; 
 //   for(row=1;row<=5;row++)
//    {
 //       
//            for(col=1;col<=5;col++)
 //          {
 //            cout<<count<<" ";
 //            count+=1;
 //             }
 //       cout<<endl;
 //   }
//}

// #include <iostream>
// using namespace std;
// nt main()
// {
//     int row,col; 
//     for(row=1;row<=5;row++)
//     {
//         
//             for(col=1;col<=row;col++)
//            {
//              cout<<"*"<<" ";
//              
//               }
//         cout<<endl;
//     }
// }

//#include <iostream>
//using namespace std;
//int main()
//{
//    int row,col,count=1; 
//    for(row=1;row<=5;row++)
//    {
//        
//            for(col=row;col>=1;col--)
 //          {
 //            cout<<col<<" ";
//            }
//        cout<<endl;
//    }
//}



//#include <iostream>
//using namespace std;
//int main()
//{
//    int row,col; 
//    for(row=1;row<=5;row++)
//    {
//        
//            for(col=row;col>=1;col-- )
//           {
//            char name='a'+col-1;
//             cout<<name<<" ";
//            }
//        cout<<endl;
//    }
//}

// pallindrome 

//#include <iostream>
//using namespace std;
//int main()
//{ 
// int x=343;
//   int ans=0,num=x,rem;
//   while(num)
//   {
//      rem=num%10;
//      num/=10;
//      ans=ans*10+rem;
//
//   }
//   if(x==ans)
//   {
//      cout<<"PALLINDROME";}
//   else
//   {cout<<"NOT A PALLINDROME";}
//   }

//complex patterns

//#include <iostream>
//using namespace std;
//int main()
//{
//   int row, col;
//   for(row=1;row<=5;row++)
//   {
//      for(col=1;col<=5-row;col++)
//      {
//         cout<<" ";
//      }
//         
//      for(col=1;col<=row;col++)
//            {
//               cout<<"*";
//
//            }
//            cout<<endl;
//
//         }
//
 //     for(row=5;row>=1;row--)
//      {
//      for(col=1;col<=5-row;col++)
//      {cout<<" ";}
//         
//      for(col=1;col<=row;col++)
//            {
//               cout<<"*";
//
//            }
//            cout<<endl;
//            
//
//   }
//}

//#include <iostream>
//using namespace std;
//int main()
//{
 //  int row, col;
 //  for(row=1;row<=5;row++)
//   {
//     for(col=1;col<=5-row;col++)
//      {
//         cout<<" ";
 //     }
//         
//      for(col=1;col<=row;col++)
//            {
//               cout<<col;
//
//            }
//            for(col=col-1;col>=1;col--)
//            cout<<col;
//   
//            cout<<endl;
//
//         }
//}

     // for(row=5;row>=1;row--)
     // {
     // for(col=1;col<=5-row;col++)
     // {cout<<" ";}
     //    
     // for(col=1;col<=row;col++)
     //       {
     //          cout<<col;
//
    //        }
    //        cout<<endl;
    //        

   //}
//}

//#include<iostream>
//using namespace std;
//int main()
//{
//    int row,col;
//   int n;
//   cout<<"Enter the number";
//   cin>>n;
//    for (row=1;row<=n;row++)
//   //space printing
//    {
//        for(col=1;col<=n-row;col++)
//        {
//            cout<<" ";
//
//        }
//        //1 to row
//        for(col=1;col<=row;col++)
//        cout<<col;
//    //row -1 to 1
//         for(col=row-1;col >=1;col-=1)
 //        cout<<col;
//        cout<<endl;
//    }
//}

//#include<iostream>
//using namespace std;
//int main()
//{
// // int n;
  // cout<<"Enter the number";
   //cin>>n;
 //   for (row=n;row>=1;row--)
   //print star
  //  {
  //      for(col=1;col<=row;col++)
 //       {
  //          cout<<"*";
//
  //      }
 //       //print space 
 //       for(col=1;col<=2*n-2*row;col++)
 //       cout<<" ";
 //   //space print
 //        for(col=1;col <=row;col++)
 //        cout<<"*";
 //       cout<<endl;
  //  }
 //  for(row=1;row<=n;row++)
 //      {
 //        for(col=1;col<=row;col++)
 //       {
 //           cout<<"*";
//
//        }
//        //print space 
//        for(col=1;col<=2*n-2*row;col++)
//        {cout<<" ";}
//    //space print
//         for(col=1;col <=row;col++)
//         {cout<<"*";}
//        cout<<endl;
//    }
//}


// swap function
//void swap(float &c,float &d)
//{
//    float r=c;
//    c=d;
//    d=r;
//}
//int main()
//{
//    int a , b;
//    cin>>a>>b;
//    swap(a,b);
//    cout<<a<<" "<<b<<endl;
//
//    float f1=4.8,f2=3.6;
//    swap(f1,f2);2z   /
//    cout<<f1<<" "<<f2<<endl;
//}

//PALLINDROME  OR NOT
//#include <iostream>
//using namespace std;

//int main()
//{
//     int n, num, digit, rem = 0;
//
//     cout<< "Enter a positive number: ";
//     cin>> num;
//
//     n = num;
//
//    do
//     {
//         digit = num % 10;
//         rem = (rem * 10) + digit;
//         num = num / 10;
//     } while (num);
//
//     cout<< " The reverse of the number is: " << rem << endl;
//
//     if (n == rem)
//         cout<< " The number is a palindrome.";
//     else
//         cout<< " The number is not a palindrome.";
//}


      
   
//#include <iostream>
//using namespace std;
//int main()
//{
//  int n, num, digit, rem = 0;
//  cout<<"ENTER A NUMBER TO CHECK IF ITS A PALLINDROME";
//  cin>>num;
//  n=num;
//  do{
//    digit=num % 10;
//    rem = (rem * 10) + digit;
//    num=num/10;
//  }
//  while(num);
//   if(n==rem)
//     {cout<<"The number is a palindrome:";
//     cout<<rem<<endl;}
//   else
//     {cout<<"ITS NOT A PALLINDROME";}
//}  

//#include <iostream>
//using namespace std;
//int main()
//{  =
//  int row,col,n;
//  cout<<"ENTER THE NUMBER OF ROWS";
//  cin>>n;
//for (row=1;row<=n;row++)
//  { 
//    for(col=1;col<=n-row;col++)
      //    { 
//       cout<<" ";
//    }
//    if (row==1) 
//    {for (col=1;col<=n;col++)
//    {
//      cout<<"*";
//
//    }
//    cout<<endl;
//    }
//    else if (row>=2 && row<=n-1)
//     { 
//       cout<<"*";
//      for (col=1;col<=n-2;col++)
//      {
//        cout<<" ";
//      }
//      cout<<"*"<<endl;
//    }
//
//    
//   // for (col=1;col<=5;col++) 
//    
//  }
//  for (col=1;col<=n;col++)
//    {
//cout<<"*";}
//}

//this is called pass by value

//void Incr(int n)
//{
//  n++;
//}
//int main()
//{
//  int a=10;
//  Incr(a);
//  cout<<a;
//}

//pass by reference is almost same except void(int &n) , rest is all same


//swap function only works with pass by reference and not pass by value because  in pass by value it creates a copy of the values and prints the same values without replacing them
//#include <iostream>
//using namespace std;
//
//void swap(float &c ,float &d )
//{
//  float r=c;
//        c=d;
//        d=r;
//}
//int main()
//{
//  int a=33,b=45;
//  
//
//  swap(a,b);
//  cout<<a<<" "<<b<<endl;
//
//float f1=4.6, f2=4.9;
//swap(f1,f2);
//cout<<f1<<" "<<f2<<endl;
//
//}

