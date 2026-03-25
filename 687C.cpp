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
    int n, k;
    cin >> n >> k;
    vi coins(n);
    for(int i = 0; i < n; i++) cin >> coins[i];
    vector<vi> dp(k + 1, vi(k + 1));
    dp[0][0] = 1;
    for (int a : coins) {
        vector<vi> new_dp(dp);
        for (int i = 0; i <= k; i++) {
            for (int j = 0; j <= k - i; j++) {

                /*
                 * If we can reach (i - a, j), then we can reach
                 * (i, j) by adding a to arya's subset.
                 */
                if (i >= a) { new_dp[i][j] |= dp[i - a][j]; }

                /*
                 * If we can reach (i, j - a), then we can reach
                 * (i, j) by adding a to the rest.
                 */
                if (j >= a) { new_dp[i][j] |= dp[i][j - a]; }
            }
        }
        dp = move(new_dp);
    }
    vi res;
    for(int i = 0; i <= k; i++){
        if(dp[i][k - i]) res.pb(i);
    }
    cout << res.size() << endl;
    for(int x : res) cout << x << ' ';
    return 0;
}