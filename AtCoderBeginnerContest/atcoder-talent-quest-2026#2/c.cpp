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

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<vector<int>> t(5, vector<int>(5));
    rep(i, 5) {
        rep(j, 5) {
            cin >> t[i][j];
        }
    }

    vector<int> order = {0, 1, 2, 3, 4};
    int ans = 1e9;

    do {
        int res = 0;
        rep(i, 5) {
            res += t[i][order[i]];
        }

        ans = min(ans, res);
    } while (next_permutation(all(order)));

    cout << ans << endl;

    return 0;
}