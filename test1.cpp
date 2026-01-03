#include <bits/stdc++.h>
using namespace std;

int main() {
    int N, M;
    cin >> N >> M;

    // Maximum happy customers
    cout << min(N, M - N) << endl;

    return 0;
}
