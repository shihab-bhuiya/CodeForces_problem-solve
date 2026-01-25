#include <bits/stdc++.h>
using namespace std;

bool isPrime(long long n) {
    if (n < 2) return false;
    if (n == 2) return true;
    if (n % 2 == 0) return false;
    for (long long i = 3; i * i <= n; i += 2) {
        if (n % i == 0) return false;
    }
    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n;
    cin >> n;

    // Case 1: n itself is prime
    if (isPrime(n)) {
        cout << 1 << '\n';
    }
    // Case 2: n is even
    else if (n % 2 == 0) {
        cout << 2 << '\n';
    }
    // Case 3: n is odd and n-2 is prime
    else if (isPrime(n - 2)) {
        cout << 2 << '\n';
    }
    // Case 4: worst case
    else {
        cout << 3 << '\n';
    }

    return 0;
}


// Problem link : https://codeforces.com/problemset/problem/735/D