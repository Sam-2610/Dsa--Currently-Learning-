/* Write a program to print the sum of first n numbers(Parameterised) */

#include <bits/stdc++.h>
using namespace std;

int sum(int i,int total){
    if(i < 1){
        cout<<total;
        return 0;

    }
    else{
        sum(i - 1,total + i);
    }
}

int main(){
    int n;
    cout<<"Enter the Value of n : ";
    cin>>n;
    sum(n,0);
    return 0;
}

/* Write a program to print the sum of first n numbers(Functional) */

int sum(int n){
    if(n == 0) return 0;
    else return n + sum(n - 1);
}

int main(){
    int n = 3;
    cout<<sum(n);
}