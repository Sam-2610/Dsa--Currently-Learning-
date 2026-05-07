/* Reverse of the Number */

# include <bits/stdc++.h>
using namespace std;

int reverse(int n){
    int revnum = 0;
    while(n > 0){
        int ld = n % 10;
        revnum = revnum * 10 + ld;
        n = n / 10;
    }
    return revnum;
}

int main(){
    int n = 7789;
    int result = reverse(n);
    cout<<"The Reverse of the Number is : "<<result<<endl;
}