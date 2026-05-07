// How to Swap two Numbers

#include <bits/stdc++.h>
using namespace std;

void swapnumber(int a,int b){
    int temp = a;
    a = b;
    b = temp;
    cout<<"The Value of a : "<<a<<endl;
    cout<<"The Value of b : "<<b<<endl;
}

int main(){
    int a;
    int b;
    cout<<"Enter the Value of a : ";
    cin>>a;
    cout<<"Enter the Value of b : ";
    cin>>b;
    swapnumber(a,b);
    return 0;
}