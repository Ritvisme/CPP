//string is pallindrome or not
#include <iostream>
using namespace std;
bool isPalindrome(string str) {
    int left = 0, right = str.length() - 1;
    while (left < right) {
        if (str[left] != str[right]) {
            return 0; // Not a palindrome
        
        left++;
        right--;
    }
}
    return true; // Is a palindrome
}
int main() {
    int t;
    cin >> t; // Number of test cases
    while (t--) {
        string str;
        cin >> str; // Input string
        if (isPalindrome(str)) {
            cout << "Yes" << endl; // Output Yes if palindrome
        } else {
            cout << "No" << endl; // Output No if not palindrome
        }
    }
    return 0;
}