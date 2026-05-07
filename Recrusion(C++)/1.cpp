/* Basic Recrusion Programing */

#include <bits/stdc++.h>
using namespace std;

int print1(){
    cout<<"Hello World"<<endl;
    print1();
}

int main(){
    print1();
    return 0;
}