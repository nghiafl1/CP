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
    ll x, y, n;
    cin >> x >> y >> n;
    ll kq[] = {x - y, x, y, y - x, -x, -y};
    int ans = kq[n % 6];
    while(ans < 0) ans += mod;
    cout << ans % mod;
    return 0;
}