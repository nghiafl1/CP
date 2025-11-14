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

const int N = 2e5 + 5;
vector<int> a(N);
vector<vector<int>> adj(N);
vector<ll> sum(N);
ll ans = 0, res = 0;
void dfs(int u, int par, int h){
    sum[u] = a[u];
    res += 1ll * h * a[u];
    for(int v : adj[u]){
        if(v != par){
            dfs(v, u, h + 1);
            sum[u] += sum[v];
        }
    }
}

void reroot(int u, int par){
    ans = max(ans, res);
    for(int v : adj[u]){
        if(v != par){
            res -= sum[v];
            sum[u] -= sum[v];
            res += sum[u];
            sum[v] += sum[u];
            reroot(v, u);
            sum[v] -= sum[u];
            res -= sum[u];
            sum[u] += sum[v];
            res += sum[v];
        }
    }
}

int main() {
    faster();
    int n;
    cin >> n;
    for(int i = 1; i <= n; i++) cin >> a[i];
    for(int i = 0; i < n - 1; i++){
        int u, v;
        cin >> u >> v;
        adj[u].pb(v);
        adj[v].pb(u);
    }
    dfs(1, -1, 0);
    reroot(1, -1);
    cout << ans;
    return 0;
}