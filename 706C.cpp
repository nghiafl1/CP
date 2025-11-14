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

const ll inf = 1e18;
int main() {
    faster();
    int n; 
    cin >> n;
    vector<int> c(n + 1);
    vector<string> a(n + 1);
    for(int i = 1; i <= n; i++) cin >> c[i];
    for(int i = 1; i <= n; i++) cin >> a[i];

    // tao mang nghich dao cua moi xau
    vector<string> rev(n + 1);
    for(int i = 1; i <= n; i++){
        rev[i] = a[i];
        reverse(rev[i].begin(), rev[i].end());
    }
    // dp
    vector<vector<ll>> dp(n + 1, vector<ll>(2, inf));
    dp[1][0] = 0;
    dp[1][1] = c[1];
    for(int i = 2; i <= n; i++){
        if(a[i] >= a[i - 1]) dp[i][0] = min(dp[i][0], dp[i - 1][0]);
        if(a[i] >= rev[i - 1]) dp[i][0] = min(dp[i][0], dp[i - 1][1]);
        if(rev[i] >= a[i - 1]) dp[i][1] = min(dp[i][1], dp[i - 1][0] + c[i]);
        if(rev[i] >= rev[i - 1]) dp[i][1] = min(dp[i][1], dp[i - 1][1] + c[i]);
    }
    ll ans = min(dp[n][0], dp[n][1]);
    cout << (ans == inf ? -1 : ans);
    return 0;
}