#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

int main() {
    int T;
    cin >> T; // Number of test cases
    
    while (T--) {
        int N;
        cin >> N; // Number of elements in the array
        
        vector<int> arr(N);
        unordered_map<int, int> freq;

        // Input array and count frequencies
        for (int i = 0; i < N; ++i) {
            cin >> arr[i];
            freq[arr[i]]++;
        }

        // Output frequencies in the same order
        for (int i = 0; i < N; ++i) {
            cout << freq[arr[i]] << " ";
        }
        cout << endl;
    }

    return 0;
}