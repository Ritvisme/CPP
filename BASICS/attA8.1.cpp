// star pyramid pattern
#include<iostream>
using namespace std;
int main()
{
    int t;
    cin >> t; // Number of test cases
    while (t--) {
        int n;
        cin >> n; // Size of the pyramid
        for (int i = 1; i <= n; i++) {
            // Print leading spaces
            for (int j = 1; j <= n - i; j++) {
                cout << " ";
            }
            // Print stars
            for (int j = 0; j < 2 * i - 1; j++) {
                cout << "*";
            }
            cout << endl; // Move to the next line after each row
        }
    }
    return 0;
}