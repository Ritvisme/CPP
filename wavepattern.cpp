#include <iostream>
using namespace std;

void pattern(int n) {
    for (int row = 0; row < n; row++) {
        for (int wave = 0; wave < n; wave++) {
            for (int col = 0; col < n; col++) {
                // Condition for left diagonal
                if (col == row || col == n - row - 1)
                    cout << "*";
                else
                    cout << " ";
            }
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
        pattern(n);
        cout << endl;
    }
    return 0;
}