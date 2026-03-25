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
    freopen("snakes.in", "r", stdin);
    freopen("snakes.out", "w", stdout);
    faster();
    int n, k;
    cin >> n >> k;
    vi a(n + 1);
    for(int i = 1; i <= n; i++) cin >> a[i];
    vector<vi> dp(n + 1, vi(k + 1, 1e9));
    int cur = -1, sum = 0;
    for(int i = 1; i <= n; i++){ 
        cur = max(cur, a[i]);
        dp[i][0] = cur * i; // 0 lan doi luoi
        sum += a[i];
    }
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= k; j++){
            int cur = a[i];
            for(int c = i - 1; c >= 0; c--){
                dp[i][j] = min(dp[i][j], dp[c][j - 1] + cur*(i - c));
                cur = max(cur, a[c]);
            }
        }
    }
    cout << dp[n][k] - sum;
    return 0;
}