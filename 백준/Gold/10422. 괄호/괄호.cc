#include <bits/stdc++.h>
using namespace std;
#define all(v) v.begin(), v.end()
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int, int> pii;
typedef tuple<int, int, int> tii;
typedef pair<ll, ll> pll;
typedef tuple<ll, ll, ll> tll;

ll dp[5005];
const ll mod = 1'000'000'007;

void solve() {
    ll l;
    cin >> l;

    if (l % 2 == 1) {
        cout << 0 << "\n";
        return;
    }

    //cout << "ans : ";
    cout << dp[l] << "\n";
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    
    dp[0] = dp[1] = 1;

    for (int i = 2; i <= 5000; i += 2) {
        for (int j = 0; j <= i - 2; j += 2) {
            dp[i] = (dp[i] + (dp[j] * dp[i - 2 - j]) % mod) % mod;
        }
    }

    int tt = 1;
    cin >> tt;
    while (tt--) {
        solve();
    }


    return 0;
}