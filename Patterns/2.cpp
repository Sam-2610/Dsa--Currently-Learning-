# include <bits/stdc++.h>
using namespace std;

void print2(int n){
    for(int i = 0;i < n;i++){
        for(int j = 0; j < (i+1);j++){
            cout<<"x";
        }
        cout<<endl;
    }
}

int main(){
    int n = 5;
    print2(n);
}