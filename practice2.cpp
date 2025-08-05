// #include <iostream>
// using namespace std;

// int main() {
//     int n, t1 = 0, t2 = 1, nextTerm;
//     cout << "Enter the number of terms: ";
//     cin >> n;

//     if (n <= 0) {
//         cout << "Please enter a positive integer." << endl;
//         return 0;
//     }

//     cout << "Fibonacci Series: ";

//     for (int i = 1; i <= n; i++) {
//         if (i == 1) {
//             cout << t1 << " ";  
//             continue;
//         }
//         if (i == 2) {
//             cout << t2 << " ";  
//             continue;
//         }
//         nextTerm = t1 + t2;  
//         cout << nextTerm << " ";
//         t1 = t2;  
//         t2 = nextTerm;  
//     }
//     cout << endl;

//     return 0;
// }

#include <iostream>
using namespace std;

int main() {
    int row,col,n;
cin>>n;
    for(int row=n;row>1;row--)
    {
        for(int col=1;col<=row;col++)
        {
            cout<<"*";
        }
        for(col=1;col<=2*(n-row);col++)
        {
            cout<<" ";
        }
        for(int col=1;col<=row;col++)
        {
            cout<<"*";
        }

        cout<<endl;
    }
        for(int row=1;row<=n;row++)
    {
        for(int col=1;col<=row;col++)
        {
            cout<<"*";
        }
        for(col=1;col<=2*(n-row) ;col++)
        {
            cout<<" ";
        }
        for(int col=1;col<=row;col++)
        {
            cout<<"*";
        }

        cout<<endl;
}
}