#include<iostream>
using namespace std;
//PATTERN 1
//int main()
//{
//    int r,c;
//    cout<<"enter the rows and columns"; 
//    cin>>r>>c;
//    for(int i=0;i<r;i++)
//    {
//        for(int j=0;j<c;j++)
//        {
//            cout<<"*";
//        }
//        cout<<endl;
//    }
//}

//PATTERNN 2

//int main()
//{
//    int n,m,i,j;
//    cin>>n>>m;
//    for(int i=0;i<n;i++)
//    {
//        for(int j=0;j<=i;j++)
//        {
//            cout<<"*";
//        }
//        cout<<endl;
//    }
//}

//PATTERN 3

//int main()
//{
//    int n,m,i,j;
//    cin>>n>>m;
//    for(int i=1;i<=n;i++)
//    {
//        for(int j=1;j<=i;j++)
//        {
//            cout<<j;
//        }
//        cout<<endl;
//    }
//}

//PATTERN 4
//int main()
//{
 //     int n,m,i,j;
  // cin>>n>>m;
   //for(int i=1;i<=n;i++)
    //{
      // for(int j=1;j<=i;j++)
       // {
        //    cout<<i;
       // }
        //cout<<endl;
  //  }
//}

//int main()
//{
//    int n,m,i,j;
//    cin>>n>>m;
//    for(int i=0;i<=n;i++)
//    {
//        for(int j=n;j>i;j--)
//        {
//            cout<<n-j+1;
//        
//        }
//        cout<<endl;
//    }
//}

//PATTERN 5 STAR PYRAMID


//void Pyramid(int n)
//{
//    int i,j;
//for(i=0;i<n;i++)
//{
//    for(j=0;j<n-i-1;j++)
//    {
//        cout<<" ";
//    }
//    for(j=0;j<2*i+1;j++)
//    {
//        cout<<"*";
//    }
//    for(j=0;j<n-i-1;j++)
//    {
//        cout<<" ";
//    }
//    cout<<endl;
//}
//}
//
////PATTERN 6 INVERT STAR PYRAMID
//
//
//void invertedPyramid(int n)
//{
//    int i,j;
//   for(i=0;i<n;i++)
//    {
//        for(j=0;j<i;j++)
//        {
//            cout<<" ";
//        }
//       for(j=0;j<(2*n)-(2*i+1);j++)
//       {
//           cout<<"*";
//           
//       }
//       for(j=0;j<i;j++)
//       {
//           cout<<" ";
//       }        cout<<endl;
//   }
//}
////combined 
//int main()
//{
//    int m;
//    cin>>m;
//    Pyramid(m);
//    invertedPyramid(m);
//}

//pattern 10
//
//void sidePyramid(int n)
//{
//    int i,j;
//    for(i=1;i<2*n-1;i++)
//    {
//        int stars=i;
//        if(i>n)
//        {
//            stars=2*n-i;
//        }
//        for(j=0;j<stars;j++)
//        {
//            cout<<"*";
//        }
//cout<<endl;
//    }
//    
//}
//
//
//
//
//int main()
//{
//
//int n;
//cin>>n;
//sidePyramid(n);
//
//
//
//}

//patewrn 11
//void numPattern(int n)
//{
//    int i,j,start;
//    for(i=0;i<n;i++)
//    {
//    
//            if(i%2==0)
//            {
//               start=1;
//            }
//            else
//            {
//                start=0;
//            }
//        for(j=0;j<=i;j++)
//        {
//            cout<<start;
//            start=1-start;
//        }
//        
//        cout<<endl;
//    }
//}
//
//int main()
//{
//    int n;
//    cin>>n;
//    numPattern(n);
//}

//PATTERN 12

//void numpyramid1(int n)
//{
//    int i,j;
//    for(i=1;i<=n;i++)
//    {
//        for(j=1;j<=i;j++)
//        {
//            cout<<j;
//        }
////print spaces
//        for(j=0;j<=2*(n-i);j++)
//        {
//            cout<<" ";
//        }
//
//for(j=i;j>=1;j--)
//        {
//            cout<<j;
//        }
//        cout<<endl;
//
//    }
//}
//int main()
//{
//    int n;
//    cin>>n;
//    numpyramid1(n);
//}