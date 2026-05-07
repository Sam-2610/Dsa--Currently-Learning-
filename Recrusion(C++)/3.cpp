/* Print 1 to 5 */

#include <bits/stdc++.h>
using namespace std;

void print3(int i, int n){
    if(i > n) return;
    cout<<i<<endl;
    print3(i + 1,n);
}

int main(){
    int n = 5;
    print3(1,n);
    return 0;
}