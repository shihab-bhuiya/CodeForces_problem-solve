#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for(int i=0;i<n;i++) cin >> a[i];

        vector<vector<long long>> dpmin(n, vector<long long>(n));
        vector<vector<long long>> dpmax(n, vector<long long>(n));

        for(int i=0;i<n;i++) dpmin[i][i] = dpmax[i][i] = a[i];

        for(int len=2; len<=n; len++){
            for(int l=0; l+len-1<n; l++){
                int r = l+len-1;
                dpmin[l][r] = LLONG_MAX;
                dpmax[l][r] = LLONG_MIN;
                for(int k=l; k<r; k++){
                    dpmin[l][r] = min(dpmin[l][r], dpmin[l][k] + 2*dpmin[k+1][r]);
                    dpmax[l][r] = max(dpmax[l][r], dpmax[l][k] + 2*dpmax[k+1][r]);
                }
            }
        }

        cout << dpmin[0][n-1] << " " << dpmax[0][n-1] << "\n";
    }
}
