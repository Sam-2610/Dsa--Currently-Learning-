// Hashing (Count the Number in an array.)

#include <bits/stdc++.h>
using namespace std;

int main() {
    // Declare variables
    int n;  // Size of the input array
    int q;  // Number of queries
    int number;  // Variable to store each query number
    const int HASH_SIZE = 13;  // Maximum value for hashing (assuming numbers 0-12)
    int hash[HASH_SIZE] = {0};  // Hash array to store frequency counts

    // Read the size of the array
    cin >> n;

    // Declare and read the array elements
    int arr[n];  // Array to store input elements
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Precompute the frequency of each number using hashing
    for (int i = 0; i < n; i++) {
        hash[arr[i]] += 1;
    }

    // Read the number of queries
    cin >> q;

    // Process each query
    while (q--) {
        cin >> number;
        cout << hash[number] << endl;
    }

    return 0;
}