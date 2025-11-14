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
    int n, c;
    cin >> n >> c;

    vector<int> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];

    // prefixC[i] = số c trong đoạn [0 .. i-1]
    vector<int> prefixC(n + 1, 0);
    for (int i = 0; i < n; i++)
        prefixC[i + 1] = prefixC[i] + (a[i] == c);

    // hàm đếm số c trong đoạn [l, r)
    auto countC = [&](int l, int r) {
        return prefixC[r] - prefixC[l];
    };

    int maxValue = *max_element(a.begin(), a.end());
    vector<vector<int>> collapsed(maxValue + 1); // mảng "co lại" cho từng giá trị d
    vector<int> lastPos(maxValue + 1, -1);       // lần xuất hiện cuối mỗi d

    // Tạo mảng co lại cho từng giá trị
    for (int i = 0; i < n; i++) {
        int v = a[i];

        // ÂM: số lượng c giữa 2 lần xuất hiện v
        int numC_between = countC(lastPos[v] + 1, i);
        collapsed[v].push_back(-numC_between);

        // ĐÁNH DẤU vị trí xuất hiện d → +1
        collapsed[v].push_back(+1);

        lastPos[v] = i;
    }

    // Thêm đoạn âm sau lần xuất hiện cuối của mỗi v
    for (int v = 0; v <= maxValue; v++) {
        int numC_after = countC(lastPos[v] + 1, n);
        collapsed[v].push_back(-numC_after);
    }

    // Hàm Kadane tìm đoạn con max
    auto maxSubarray = [&](vector<int> &b) {
        int best = 0, cur = 0;
        for (int x : b) {
            cur = max(0, cur + x);
            best = max(best, cur);
        }
        return best;
    };

    int bestGain = 0;

    // Duyệt tất cả giá trị d != c
    for (int v = 0; v <= maxValue; v++) {
        if (v == c) continue;
        bestGain = max(bestGain, maxSubarray(collapsed[v]));
    }

    // Kết quả = số c ban đầu + lợi ích tốt nhất
    cout << prefixC[n] + bestGain << "\n";
    return 0;
}