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
    freopen("teamwork.in", "r", stdin);
    freopen("teamwork.out", "w", stdout);
    int n, k;
    cin >> n >> k;
    vll a(n + 1);
    for(int i = 1; i <= n; i++) cin >> a[i];
    vll dp(n + 1, -1);
    for(int i = 1; i <= n; i++){
        ll cur = a[i];
        for(int j = i; j >= i - k + 1 && j >= 1; j--){
            cur = max(cur, a[j]);
            if(j > 1) dp[i] = max(dp[i], dp[j - 1] + cur * (i - j + 1));
            else dp[i] = max(dp[i], cur * (i - j + 1));
        }
    }
    cout << dp[n];
    return 0;
}