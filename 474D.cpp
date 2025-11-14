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
    int t, k; 
    cin >> t >> k;
    vector<int> a(t + 1), b(t + 1);
    for(int i = 1; i <= t; i++){
        cin >> a[i] >> b[i];
    }

    const int N = 1e5 + 5;
    vector<ll> dp(N);
    dp[0] = 1; 
    for(int i = 1; i < N; i++){
        dp[i] = dp[i - 1];
        if(i - k >= 0) dp[i] += dp[i - k];
        dp[i] %= mod;
    }
    vector<ll> prefix(N, 0);
    for(int i = 1; i < N; i++){
        prefix[i] = prefix[i - 1] + dp[i];
        prefix[i] %= mod;
    }
    for(int i = 1; i <= t; i++){
        ll res = (prefix[b[i]] - prefix[a[i] - 1] + mod) % mod;
        cout << res << endl;
    }
    return 0;
}