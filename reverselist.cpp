#include <iostream>
using namespace std;

int main() {
    int T;
    cin >> T;  // Number of test cases

    while (T--) {
        int n;
        cin >> n;  // Number of elements in the list

        int arr[n];

        // Read the list
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }

        // Reverse using two-pointer method
        int start = 0, end = n - 1;
        while (start < end) {
            int temp = arr[start];
            arr[start] = arr[end];
            arr[end] = temp;
            start++;
            end--;
        }

        // Output the reversed list
        for (int i = 0; i < n; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }

    return 0;
}