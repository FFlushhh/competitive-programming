// AC×18、WA×2

#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
#define rep(i, n) for (int i = 0; i < (int)(n); ++i)
#define rep1(i, n) for (int i = 1; i <= (int)(n); ++i)
#define rrep(i, n) for (int i = (int)(n) - 1; i >= 0; --i)
#define rrep1(i, n) for (int i = (int)(n); i >= 1; --i)
#define all(v) v.begin(), v.end()
#define rall(v) v.rbegin(), v.rend()
#define Yes cout << "Yes" << endl
#define No cout << "No" << endl

/* Reference: https://github.com/FFlushhh/competitive-programming/blob/main/.vscode/cpp.code-snippets */
constexpr int di[] = {1, 0, -1, 0};
constexpr int dj[] = {0, 1, 0, -1};

// 8方向の場合
// constexpr int di[] = {1, 1, 0, -1, -1, -1, 0, 1};
// constexpr int dj[] = {0, 1, 1, 1, 0, -1, -1, -1};

/*
[di / dj]

使い方:
    for (int d = 0; d < 4; ++d) {
        int ni = i + di[d];
        int nj = j + dj[d];
    }
*/

using tup = tuple<ll, ll, ll>;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll h, w, k;
    cin >> h >> w >> k;

    vector<vector<ll>> t(h, vector<ll>(w));
    rep(i, h) {
        rep(j, w) {
            cin >> t[i][j];
        }
    }

    priority_queue<tup, vector<tup>, greater<tup>> pq;

    ll ans = t[0][0];

    pq.emplace(t[0][0], 0, 0);
    
    int cnt = 0;

    while (!pq.empty() && cnt < k) {
        auto [val, i, j] = pq.top();

        cnt++;
        ans = max(ans, val);
        if (cnt >= k) break;
        pq.pop();

        t[i][j] = -1;

        rep(d, 4) {
            int ni = i + di[d];
            int nj = j + dj[d];

            if (ni < 0 || ni >= h || nj < 0 || nj >= w) continue;
            int nval = t[ni][nj];
            if (nval == -1) continue;

            pq.emplace(t[ni][nj], ni, nj);
        }
    }

    cout << ans << endl;

    return 0;
}