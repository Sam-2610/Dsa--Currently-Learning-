/* Palindrome of a Number */

# include <bits/stdc++.h>
using namespace std;

int palindrome(int n){
    
    int original = n;
    int revnum = 0;
    while(n > 0){
        int ld = n % 10;
        revnum = revnum * 10 + ld;
        n = n / 10;
    }
    if(original == revnum) cout<<"True";
    else cout << "False";
}

int main(){
    int n = 123;
    palindrome(n);
    return 0;
}