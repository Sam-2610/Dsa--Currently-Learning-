#include <bits/stdc++.h>
using namespace std;

int findgcd(int a,int b){
    while(a > 0 && b > 0){
        if(a > b) a = a % b;
        else b = b % a;

        if(a == 0) return b;
        else return a;
    }
}

int main(){
    int a = 15;
    int b = 5;
    int result = findgcd(a,b);
    cout<<"The gcd : "<<result;
    return 0;
}