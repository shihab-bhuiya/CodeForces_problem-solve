#include <bits/stdc++.h>
using namespace std;

int GCD(int a,int b){
    return __gcd(a,b);
}
int LCM(int a,int b){
    return ((a*b)/ __gcd(a,b));
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int a,b; cin >>a >>b;
    cout <<"GCD "<<GCD(a,b)<<endl;
    cout <<"LCM " << LCM(a,b) <<endl;
    
    return 0;
}

//gdc(a,b) * lcm(a,b) = a*b;