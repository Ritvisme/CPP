
//given an array of positive integers, find the maximum of j-i such that arr[j] > arr[i]

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

//given an array of positive integers, find the maximum of j-i such that arr[j] > arr[i]

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i=0; i<n; i++) cin >> arr[i];

    // Create LMin[] and RMax[]
    vector<int> LMin(n), RMax(n);
    LMin[0] = arr[0];
    for(int i=1; i<n; i++)
        LMin[i] = min(arr[i], LMin[i-1]);
    RMax[n-1] = arr[n-1];
    for(int j=n-2; j>=0; j--)
        RMax[j] = max(arr[j], RMax[j+1]);

    // Traverse both arrays to find optimum j-i
    int i=0, j=0, maxDiff = -1;
    while(i < n && j < n) {
        if(LMin[i] < RMax[j]) {
            maxDiff = max(maxDiff, j-i);
            j++;
        } else {
            i++;
        }
    }
    cout << maxDiff << endl;
    return 0;
}