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

const int N = 1e5 + 5;
int dp[N][25][3]; // dp[i][j][k]: so luot nhieu nhat co bo thang xet den luot i, dung j luot doi, trang thai hien tai la k

bool iswin(int a, int b){
    if(a == 0 && b == 2) return true;
    if(a == 1 && b == 0) return true;
    if(a == 2 && b == 1) return true;
    return false;
}

int main() {
    faster();
    freopen("hps.in", "r", stdin);
    freopen("hps.out", "w", stdout);
    int n, K; cin >> n >> K;
    vector<int> a(n + 1); // 0 la bua, 1 la bao, 2 la keo
    for(int i = 1; i <= n; i++){
        char c; cin >> c;
        if(c == 'H') a[i] = 0;
        else if(c == 'P') a[i] = 1;
        else a[i] = 2;
    }
    memset(dp, 0, sizeof(dp));
    for(int i = 1; i <= n; i++){
        for(int j = 0; j <= K; j++){
            for(int k = 0; k < 3; k++){
                // khong doi chien thuat
                dp[i][j][k] = dp[i - 1][j][k] + iswin(k, a[i]);
                // doi chien thuat sang k -> hom qua la chien thuat x khac k
                if(j > 0){
                    for (int x = 0; x < 3; x++) {
                        if (x == k) continue;
                        dp[i][j][k] = max(dp[i][j][k],
                            dp[i-1][j-1][x] + iswin(k, a[i])
                        );
                    }
                }
            }
        }
    }
    int res = 0;
    for(int k = 0; k < 3; k++){
        res = max(res, dp[n][K][k]);
    }
    cout << res;
    return 0;
}