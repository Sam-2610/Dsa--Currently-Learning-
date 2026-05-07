/* Print Hello 5 Times */

#include <bits/stdc++.h>
using namespace std;

void print2(int i,int n){
    if(i > n) return;
    cout<<"Hello World"<<endl;
    print2(i + 1,n);
}

int main(){
    int n = 5;
    print2(1,n);
    return 0;
}