#include <bits/stdc++.h>
using namespace std;
#define all(v) v.begin(), v.end()
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int, int> pii;
typedef tuple<int, int, int> tii;
typedef pair<ll, ll> pll;
typedef tuple<ll, ll, ll> tll;

ll dp[25][25];

void solve() {
    ll n, m;
    cin >> n >> m;

    dp[0][0] = 1;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            dp[i][j] = (i - 1) * dp[i - 1][j] + dp[i - 1][j - 1];
        }
    }

    //for (int i = 1; i <= n;i++) {
    //    for (int j = 1; j <= m; j++) {
    //        cout << dp[i][j] << "\t";
    //    }
    //    cout << "\n";
    //}

    ll p = 0;
    ll q = 1;
    for (int j = 1; j <= m; j++) {
        p += dp[n][j];
    }

    for (int i = 1; i <= n; i++) {
        q *= i;
    }

    ll g = gcd(p, q);

    cout << p / g << "/" << q / g << "\n";

}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int tt = 1;
    //cin >> tt;
    while (tt--) {
        solve();
    }


    return 0;
}