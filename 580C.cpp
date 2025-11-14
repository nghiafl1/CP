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

const int N = 1e5 + 5;
vector<int> haveCat(N);
vector<vector<int>> adj(N);
int cnt = 0;
int n, m;
void dfs(int u, int par, int cat){
    bool isLeaf = true;
    for(int v : adj[u]){
        if(v != par){
            isLeaf = false;
            if(haveCat[v] && cat + 1 <= m) dfs(v, u, cat + 1);
            else if(!haveCat[v]) dfs(v, u, 0);
        }
    }
    if(isLeaf) cnt++;
}

int main() {
    faster();
    cin >> n >> m;
    for(int i = 1; i <= n; i++){
        cin >> haveCat[i];
    }
    for(int i = 1; i <= n - 1; i++){
        int x, y;
        cin >> x >> y;
        adj[x].pb(y);
        adj[y].pb(x);
    }
    dfs(1, 0, haveCat[1] ? 1 : 0);
    cout << cnt;
    return 0;
}