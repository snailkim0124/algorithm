#include <bits/stdc++.h>
using namespace std;
#define all(v) v.begin(), v.end()
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int, int> pii;
typedef tuple<int, int, int> tii;
typedef pair<ll, ll> pll;
typedef tuple<ll, ll, ll> tll;

int visited[10][10];
//const int dy[8] = {-3,-2,2,3,3,2,-2,-3};
//const int dx[8] = {2,3,3,2,-2,-3,-3,-2};

const int dy[4] = { 0,1,0,-1 }; // 우, 하, 좌, 상
const int dx[4] = { 1,0,-1,0 };
const int dy2[8] = { -1, 1,1,1 ,1,-1,-1, -1 };
const int dx2[8] = { 1, 1,1, -1, -1,-1, -1,1};

void solve() {
    int r1, c1;
    cin >> r1 >> c1;
    int r2, c2;
    cin >> r2 >> c2;

    queue<pii> q;

    q.push({ r1, c1 });
    visited[r1][c1] = 1;

    while (!q.empty()) {
        auto [y, x] = q.front();
        q.pop();

        if (y == r2 && x == c2) {
            cout << visited[y][x] - 1 << "\n";
            return;
        }

        for (int i = 0; i < 4; i++) {
            int ny = y + dy[i];
            int nx = x + dx[i];

            bool flag = true;
            if (ny < 0 || nx < 0 || ny >= 10 || nx >= 9 || (ny == r2 && nx == c2)) {
                flag = false;
                continue;
            }

            if (!flag) continue;
            
            for (int j = 0; j < 2; j++) {

                int ny2 = ny;
                int nx2 = nx;
                bool flag2 = true;
                for (int k = 0; k < 2; k++) {
                    ny2 += dy2[2 * i + j];
                    nx2 += dx2[2 * i + j];

                    if (ny2 < 0 || nx2 < 0 || ny2 >= 10 || nx2 >= 9 || (k == 0 && ny2 == r2 && nx2 == c2)) {
                        flag2 = false;
                        break;
                    }
                }


                if (flag2 && !visited[ny2][nx2]) {
                    visited[ny2][nx2] = visited[y][x] + 1;
                    q.push({ ny2, nx2 });
                }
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