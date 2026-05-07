# include <bits/stdc++.h>
using namespace std;

void print9(int n){

    for(int i = 0; i < n;i++){
        for(int j = 0; j < (n-i-1);j++){
            cout<<" ";
        }
        for(int j = 0; j < 2*i + 1; j++){
            cout<<"x";
        }
        for(int j = 0; j < (n-i-1);j++){
            cout<<" ";
        }
        cout<<endl;
    }
}

void print10(int n){
    for(int i = 0;i < n;i++){
        for(int j = 0;j < i;j++){
            cout<<" ";
        }
        for(int j = 0; j < 2*n-2*i - 1;j++){
            cout<<"x";
        }
        for(int j = 0; j < i;j++){
            cout<<" ";
        }
        cout<<endl;
    }
}


int main(){
    int n = 5;

    print9(n);
    print10(n);

    return 0;
}