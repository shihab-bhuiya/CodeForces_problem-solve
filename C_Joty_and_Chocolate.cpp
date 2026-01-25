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
    long long n,a,b,p,q;
    cin >> n >> a >>b  >> p >> q;

    long long cnt1 = p*(n/a), cnt2 = q*(n/b),overlap = (n/LCM(a,b));

    // long long measure = (p*overlap)+(q+overlap);

    long long ans = ((cnt1+cnt2) - (overlap*(p+q)) )+ (overlap*max(p,q));

    cout  << ans << endl;


    return 0;
}

// problem Link :https://codeforces.com/problemset/problem/678/C