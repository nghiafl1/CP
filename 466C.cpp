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
    int n; cin >> n;
    vector<int> a(n + 1);
    for(int i = 1; i <= n; i++){
        cin >> a[i];
    }

    ll sum = accumulate(a.begin(), a.end(), 0ll);
    if(sum % 3 != 0){
        cout << 0;
        return 0;
    }
    ll part = sum / 3;
    ll twopart = 2 * part;
    vector<ll> prefix(n + 1, 0);
    for(int i = 1; i <= n; i++) prefix[i] = prefix[i - 1] + a[i];
    ll ans = 0, cntpart = 0;
    for(int i = 1; i < n; i++){
        if(prefix[i] == twopart) ans += cntpart;
        if(prefix[i] == part) ++cntpart;
    }
    cout << ans;
    return 0;
}