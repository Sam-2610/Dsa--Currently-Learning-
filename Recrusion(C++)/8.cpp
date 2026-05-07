// Write a Program to swap the number of an array to reverse it.

#include <iostream>
#include <algorithm> // for swap function
using namespace std;

// Recursive function to reverse the array
void func8(int i, int arr[], int n) {

    // Base condition:
    // Stop when we reach the middle of the array
    if (i >= n / 2) return;

    // Swap the current element with its opposite element
    // Example: first ↔ last, second ↔ second last
    swap(arr[i], arr[n - i - 1]);

    // Recursive call for next index
    func8(i + 1, arr, n);
}

int main() {
    int n;

    // Input size of array
    cin >> n;

    int arr[n];

    // Input array elements
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Call function to reverse array
    func8(0, arr, n);

    // Print reversed array
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}