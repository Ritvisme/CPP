#include <iostream>
using namespace std;

// Function to print pattern for a given number n
void printPattern(int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 0; j <= n-i; j++) {
            cout << " ";
        }
        for(int j=1;j<=i;j++) {
            cout << " *";
        }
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