/* Write a program to check the palindrome of a string */

#include <iostream>
#include <string>
using namespace std;

bool f(int i,string &s){
    if(i >= s.size() / 2) return true;
    if(s[i] != s[s.size() - i - 1]) return false;
    return f(i + 1,s);
}

int main() {
    string s = "madam";
    // Convert string to lowercase for case-insensitive palindrome check
    if (f(0, s)) {
        cout << "Palindrome";
    } else {
        cout << "Not a palindrome";
    }
    return 0;
}