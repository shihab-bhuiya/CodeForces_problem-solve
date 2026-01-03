#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while(T--) {
        int N;
        string S;
        cin >> N >> S;

        int cnt1 = count(S.begin(), S.end(), '1');
        int cnt0 = N - cnt1;

        // Max f(S)
        int balance = 0, max_f = 0;
        for(int i=0; i<N; i++) {
            if(i < cnt1) balance++;   // 1s first
            else balance--;           // 0s after
            if(balance >= 0) max_f++;
        }

        // Min swaps
        long long zeros = 0, swaps = 0;
        for(char c : S) {
            if(c == '0') zeros++;
            else swaps += zeros;
        }

        cout << max_f << " " << swaps << "\n";
    }
}
