
//median of an array

#include<iostream>
#include<algorithm>
using namespace std;
int mainb()
{
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Sort the array to find the median
    sort(arr, arr + n);

    // Calculate median
    int  median;
    if (n % 2 == 0) {
        median = (arr[n / 2 + 1] + arr[n / 2]) / 2;
    } else {
        median = arr[n / 2];
    }

    cout << "Median: " << median << endl;

    return 0;
}