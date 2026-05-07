/* Print reverse from 5 to 1 */

#include <bits/stdc++.h>
using namespace std;

void print4(int i, int n){
    if(i < 1) return;

    cout<<i<<endl;
    print4(i - 1,n);
}

int main(){
    int n = 5;
    print4(n,n);
    return 0;
}