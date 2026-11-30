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

    int n, m;
    cin >> n >> m;
    vector<int> a(m), b(m);
    rep(i, m) {
        cin >> a[i] >> b[i];
        a[i]--; b[i]--;
        if (a[i] > b[i]) swap(a[i], b[i]);
    }

    vector<int> imos(n + 1);
    rep(i, m) {
        imos[a[i]]++;
        imos[b[i]]--;
    }

    rep(i, n) imos[i + 1] += imos[i];

    int ans = 0;
    rep(i, n) {
        if (imos[i]) ans++;
    }

    cout << ans << endl;

    return 0;
}