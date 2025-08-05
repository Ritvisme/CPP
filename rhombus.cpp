#include<iostream>
using namespace std;

// Helper to print spaces
void printSpaces(int count) {
    if(count == 0) return;
    cout << " ";
    printSpaces(count - 1);
}

// Helper to print increasing numbers
void printInc(int upto) {
    if(upto == 0) return;
    printInc(upto - 1);
    cout << upto;
}

// Helper to print decreasing numbers
void printDec(int from) {
    if(from == 0) return;
    cout << from;
    printDec(from - 1);
}

// Print top half (1 to n)
void printTop(int curr, int n) {
    if(curr > n) return;
    printSpaces(n - curr);
    printInc(curr);
    printDec(curr - 1);
    cout << endl;
    printTop(curr + 1, n);
}

// Print bottom half (n to 1)
void printBottom(int curr, int n) {
    if(curr == 0) return;
    printSpaces(n - curr);
    printInc(curr);
    printDec(curr - 1);
    cout << endl;
    printBottom(curr - 1, n);
}

void pattern(int n) {
    printTop(1, n);
    printBottom(n, n);
}

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        pattern(n);
        cout << endl; // New line after each test case
    }
}