// Write a program to print the fibannchi Number

#include <bits/stdc++.h>
using namespace std;

int func9(int n){
    if(n <= 1) return 1;
    int last = func9(n - 1);
    int slast = func9(n - 2);
    return last + slast;
}

int main(){
    int n = 4;
    cout<<func9(n);
    return 0;
}