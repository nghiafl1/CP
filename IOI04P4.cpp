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
    // freopen("snakes.in", "r", stdin);
    // freopen("snakes.out", "w", stdout);
    faster();
    int w, h, n;
    cin >> w >> h >> n;
    vector<ii> rec(n + 1);
    for(int i = 1; i <= n; i++) cin >> rec[i].fi >> rec[i].se;
    vector<vi> dp(w + 1, vi(h + 1));
    for(int i = 0; i <= w; i++){
        for(int j = 0; j <= h; j++){
            dp[i][j] = i * j; // phan du khi chua cat gi ca
        }
    }
    for(int i = 1; i <= n; i++){
        dp[rec[i].fi][rec[i].se] = 0; // khop voi 1 hinh chu nhat nao do, phan thua la 0
    }
    for(int i = 1; i <= w; i++){
        for(int j = 1; j <= h; j++){
            // co dinh chieu cao
            for(int x = 1; x <= i; x++){
                dp[i][j] = min(dp[i][j], dp[x][j] + dp[i - x][j]);
            }
            // co dinh chieu rong
            for(int y = 1; y <= j; y++){
                dp[i][j] = min(dp[i][j], dp[i][y] + dp[i][j - y]);
            }
        }
    }
    cout << dp[w][h];
    return 0;
}