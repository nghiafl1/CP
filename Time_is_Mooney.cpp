#pragma GCC optimize("O2")
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define fi first
#define se second
#define pb push_back
#define mp make_pair
typedef pair<int, int> ii;
typedef pair<long long, int> li;
typedef vector<int> vi;
typedef vector<ll> vll;
#define fix(n) fixed << setprecision(n)
#define faster() {ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);}
const int mod = 1000000007;

int main() {
    faster();
    freopen("time.in", "r", stdin);
    freopen("time.out", "w", stdout);
    int n, m, c;
    cin >> n >> m >> c;
    vi adj[1005];
    vi mooney(n + 1);
    for(int i = 1; i <= n; i++) cin >> mooney[i];
    for(int i = 1; i <= m; i++){
        int u, v;
        cin >> u >> v;
        adj[u].pb(v);
    }
    const int max_day = 1005;
    int res = 0;
    vector<vi> dp(max_day, vi(n + 1, -1)); // dp[t][i]: so tien lon nhat khi den thanh pho i va da qua t ngay
    dp[0][1] = 0;
    for(int t = 0; t < max_day - 1; t++){
        for(int i = 1; i <= n; i++){
            if(dp[t][i] == -1) continue;
            for(int j : adj[i]){
                dp[t + 1][j] = max(dp[t + 1][j], dp[t][i] + mooney[j]);
            }
        }
        res = max(res, dp[t][1] - c*t*t);
    }
    cout << res; 
    return 0;
}