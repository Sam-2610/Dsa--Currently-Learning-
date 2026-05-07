// WAP to count the number in an array.

#include <bits/stdc++.h>
using namespace std;

// Function to count occurrences of a number
int countNumber(int n, int arr[], int c){
    int cnt = 0;

    for(int i = 0; i < n; i++){
        if(arr[i] == c)  // compare with c, not n
            cnt++;
    }

    return cnt;
}

int main(){
    int n;
    cout << "Enter the Size of Array: ";
    cin >> n;

    int c;
    cout << "Enter the Number to Count: ";
    cin >> c;

    int arr[n];

    // Input array
    for(int i = 0; i < n; i++){
        cout << "Enter element " << i+1 << ": ";
        cin >> arr[i];
    }

    // Function call
    int result = countNumber(n, arr, c);

    // Output result
    cout << "The Count of Number " << c << " is: " << result << endl;

    // Print array
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }

    return 0;
}