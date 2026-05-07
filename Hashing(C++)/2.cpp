// WAP to print the count of zeros in a Number.

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    int arr[n];

    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    map<int, int> freq;

    // Count frequency
    for(int i = 0; i < n; i++) {
        freq[arr[i]]++;
    }

    // Print result
    for(auto it : freq) {
        cout << it.first << " -> " << it.second << endl;
    }

    return 0;
}