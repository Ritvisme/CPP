//smallest element in an array
#include <iostream>
using namespace std;
int main() {
    int t;
    cin >> t; // Number of test cases
    while (t--) {
        int n;
        cin >> n; // Size of the array
        int arr[n];
        for (int i = 0; i < n; i++) {
            cin >> arr[i]; // Input elements of the array
        }
        
        int smallest = arr[0]; // Initialize smallest with the first element
        for (int i = 1; i < n; i++) {
            if (arr[i] < smallest) {
                smallest = arr[i]; // Update smallest if a smaller element is found
            }
        }
        
        cout << smallest << endl; // Output the smallest element
    }
    return 0;
}