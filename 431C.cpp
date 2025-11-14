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
#define fix(n) fixed << setprecision(n)
#define faster() {ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);}
const int mod = 1000000007;

int main() {
    faster();
    int n, k, d;
    cin >> n >> k >> d;
    vector<vector<ll>> dp(n + 5, vector<ll>(2, 0));
    dp[0][0] = 1;
    for (int i = 1; i <= n; i++) {
        for (int len = 1; len <= k && len <= i; len++) {
            if (len < d) {
                dp[i][0] = (dp[i][0] + dp[i - len][0]) % mod;
                dp[i][1] = (dp[i][1] + dp[i - len][1]) % mod;
            } else {
                dp[i][1] = (dp[i][1] + dp[i - len][0] + dp[i - len][1]) % mod;
            }
        }
    }

    cout << dp[n][1] % mod << "\n";
    return 0;
}