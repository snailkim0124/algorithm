#include <bits/stdc++.h>
using namespace std;
#define all(v) v.begin(), v.end()
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int, int> pii;
typedef tuple<int, int, int> tii;
typedef pair<ll, ll> pll;
typedef tuple<ll, ll, ll> tll;

int n, m;
int dp[10005][105]; // 최소 정사각형 개수

int go(int y, int x) {
    if (y < 1 || x < 1) return -1;
    if (y % x == 0) return y / x; // 배수 관계면 정사각형
    if (dp[y][x] != -1) return dp[y][x];


    int mn = INT_MAX;
    
    // x * x를 떼놓고 확인
    if (y >= x * 3) {
        int tmp = go(y - x, x) + go(x, x);
        mn = min(mn, tmp);
    }
    else {
        // (i, x) 에서 자름
        for (int i = 1; i <= y / 2; i++) {
            int tmp = go(i, x) + go(y - i, x);
            mn = min(mn, tmp);
        }
    }

    // (y, j) 에서 자름
    for (int j = 1; j <= x / 2; j++) {
        int tmp = go(y, j) + go(y, x - j);
        mn = min(mn, tmp);
    }

    return dp[y][x] = mn;
}

void solve() {
    cin >> n >> m;
    memset(dp, -1, sizeof(dp));


    cout << go(n, m) << "\n";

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