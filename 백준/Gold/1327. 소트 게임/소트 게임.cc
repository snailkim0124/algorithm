#include <bits/stdc++.h>
using namespace std;
#define all(v) v.begin(), v.end()
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int, int> pii;
typedef tuple<int, int, int> tii;
typedef pair<ll, ll> pll;
typedef tuple<ll, ll, ll> tll;



void solve() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n), b(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        b[i] = i + 1;
    }

    map<vector<int>, int> mp;
    queue<vector<int>> q;
    q.push(b);
    mp[b] = 0;

    while (!q.empty()) {
        auto now = q.front();
        q.pop();

        if (a == now) {
            cout << mp[now] << "\n";
            return;
        }

        for (int i = 0; i + k <= n; i++) {
            vector<int> tmp = now;
            reverse(tmp.begin() + i, tmp.begin() + i + k);

            //for (auto it : tmp) {
            //    cout << it << " ";
            //}
            //cout << "\n";

            if (!mp.count(tmp)) {
                mp[tmp] = mp[now] + 1;
                q.push(tmp);
            }
        }
    }

    cout << -1 << "\n";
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