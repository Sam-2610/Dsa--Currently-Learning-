/* Count the Digits */

# include <bits/stdc++.h>
using namespace std;

int count(int n){
    int cnt = 0;
    while(n > 0){
        cnt = cnt + 1;
        n = n / 10;
    }
    return cnt;
}

int main(){
    int n = 7789;
    cout<<"The Count of the Digits are : "<<count(n)<<endl;
    return 0;
}