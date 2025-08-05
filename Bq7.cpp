#include <iostream>
using namespace std;

// Function to print the pattern
void printPattern(int n) {
    // First half
    for (int i = 0; i < n; i++) {
        for (int j = n - i - 1; j < n; j++) {
            cout << j;
        }
        cout << endl;
    }

    // Second half
    for (int i = n - 2; i >= 0; i--) {
        for (int j = n - i - 1; j < n; j++) {
            cout << j;
        }
        cout << endl;
    }
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        printPattern(n);
        cout << endl;
    }

    return 0;
}