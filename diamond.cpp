#include <iostream>
using namespace std;

// Function to print the pattern for a given n
void printPattern(int n) {
    // First half
    for (int i = 1; i <= n; ++i) {
        int stars = n - i + 1;
        int spaces = 2 * (i - 1);

        for (int j = 0; j < stars; ++j) cout << "*";
        for (int j = 0; j < spaces; ++j) cout << " ";
        for (int j = 0; j < stars; ++j) cout << "*";
        cout << endl;
    }

    // Second half
    for (int i = 1; i <= n; ++i) {
        int stars = i;
        int spaces = 2 * (n - i);

        for (int j = 0; j < stars; ++j) cout << "*";
        for (int j = 0; j < spaces; ++j) cout << " ";
        for (int j = 0; j < stars; ++j) cout << "*";
        cout << endl;
    }
}

int main() {
    int T;
    cin >> T;
    while (T--) {
        int n;
        cin >> n;
        printPattern(n);
    }
    return 0;
}