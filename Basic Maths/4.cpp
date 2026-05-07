/* Armstrong Number */

# include <bits/stdc++.h>
using namespace std;

int armstring(int n){
    int original = n;
    int sum = 0;
    while(n > 0){
        int ld = n % 10;
        sum = sum + ld*ld*ld;
        n = n / 10;
    }
    if(original == sum) cout<<"True";
    else cout<<"False";
}

int main(){
    int n = 153;
    armstring(n);
    return 0;
}