#include<iostream>
using namespace std;
//logic is correct but will have TLE
//int main()
//{
//    int n,target;
//    cin>>n>>target;
//    int arr[n];
//   for(int i=0; i<n; i++)
//   {
//       cin>>arr[i];
//   }
//  bool isavailable=false;
//   for(int i=0; i<n; i++)
//   {
//       for(int j=i+1; j<n; j++)
//       {
//           if(arr[i]+arr[j]==target)
//           {
//            isavailable=true;
//           }
//       }
//       
//   }
//   if(isavailable)
//   {
//       cout<<"Yes"<<endl;
//   }
//   else
//   {
//       cout<<"No"<<endl;
//   }
//   
//   return 0;
//   
//

//using map
int main() {
    int n, target;
    cin >> n >> target;
    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    // Using a map to store the elements
    unordered_map<int, bool> seen;
    bool isAvailable = false;

    for (int i = 0; i < n; i++) {
        int complement = target - arr[i];
        if (seen[complement]) {
            isAvailable = true;
            break;
        }
        seen[arr[i]] = true;//if u have seen this element before, mark it as true
    }

    if (isAvailable) {
        cout << "Yes" << endl;
    } else {
        cout << "No" << endl;
    }

    return 0;
}
