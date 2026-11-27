#include <bits/stdc++.h>
using namespace std;
#define all(v) v.begin(), v.end()
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int, int> pii;
typedef tuple<int, int, int> tii;
typedef pair<ll, ll> pll;
typedef tuple<ll, ll, ll> tll;

vector<pll> adj[100005];
ll dist[100005];
const ll INF = 1e18;

ll dijkstra(int s, int e, int block = -1) {
    fill(dist, dist + 100005, INF);
    priority_queue<pll, vector<pll>, greater<pll>> pq;

    pq.push(make_pair(0, s)); // 가중치, 시작 위치
    dist[s] = 0;
    while (!pq.empty()) {
        ll here = pq.top().second;
        ll here_dist = pq.top().first;
        pq.pop();
        if (dist[here] != here_dist) continue; // 마지막 정점인가
        for (pll there : adj[here]) {
            ll _dist = there.first;
            ll _there = there.second;
            if (_there != block && dist[_there] > dist[here] + _dist) { // 더 작으면 갱신
                dist[_there] = dist[here] + _dist;
                pq.push(make_pair(dist[_there], _there));
            }
        }
    }

    return dist[e];
}

void solve() {
    int n, m;
    cin >> n >> m;
    for (int i = 0; i < m; i++) {
        ll u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({ w, v });
    }

    ll x, y, z;
    cin >> x >> y >> z;

    // x -> y -> z
    ll tmp1 = dijkstra(x, y);
    ll tmp2 = dijkstra(y, z);

    if (tmp1 == INF || tmp2 == INF) {
        cout << -1 << " ";
    }
    else cout << tmp1 + tmp2 << " ";

    // x -> z
    ll tmp3 = dijkstra(x, z, y);

    if (tmp3 == INF) {
        cout << -1 << "\n";
    }
    else cout << tmp3 << "\n";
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