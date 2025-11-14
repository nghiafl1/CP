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
    int n, a, b, c;
    cin >> n >> a >> b >> c;
    vector<ll> dp(n + 1, -1e18); // dp[i]: so ruy bang lon nhat sau khi cat khi xet den i
    dp[0] = 0;
    for(int i = 1; i <= n; i++){
        if(i >= a && dp[i - a] != -1e18) dp[i] = max(dp[i], dp[i - a] + 1);
        if(i >= b && dp[i - b] != -1e18) dp[i] = max(dp[i], dp[i - b] + 1);
        if(i >= c && dp[i - c] != -1e18) dp[i] = max(dp[i], dp[i - c] + 1);
    }
    cout << dp[n];
    return 0;
}