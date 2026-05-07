# include <bits/stdc++.h>
using namespace std;

int printallDivisor(int n){
    for(int i = 1; i <= n;i++){
        if(n % i == 0) cout<<i<<" ";
    }
}

int main(){
    int n;
    cout<<"Enter the Value of n :";
    cin>>n;
    printallDivisor(n);
    return 0;
}