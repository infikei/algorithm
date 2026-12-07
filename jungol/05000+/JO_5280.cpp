// Solve 2026-07-31

#include <bits/stdc++.h>

#define FASTIO ios_base::sync_with_stdio(false);cin.tie(NULL);
#define ALL(v) v.begin(),v.end()
#define UNIQUE(v) v.erase(unique(v.begin(),v.end()),v.end());
#define SETW(n, c) cout << setw(n) << setfill(c);
#define SETP(n) cout << fixed << setprecision(n);

using namespace std;
using ll = long long;
using uint = unsigned int;
using ull = unsigned long long;
using ld = long double;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
const int INF = 0x3f3f3f3f;
const int MOD = 1000000007;

int ant[100001];
int lchild[100001];
int rchild[100001];
int group_cnt;

int recur(int cur, int limit) {
    int sum1 = (lchild[cur] == -1 ? 0 : recur(lchild[cur], limit));
    int sum2 = (rchild[cur] == -1 ? 0 : recur(rchild[cur], limit));

    if (sum1 < sum2) swap(sum1, sum2);

    if (sum1 + sum2 + ant[cur] <= limit) {
        return sum1 + sum2 + ant[cur];
    }

    group_cnt++;

    if (sum2 + ant[cur] <= limit) {
        return sum2 + ant[cur];
    }

    group_cnt++;
    return ant[cur];
}

int main() {
    FASTIO;

    int n, k;
    cin >> n >> k;
    int low = 0;
    int high = 100000000;
    ll tmp = n * (ll) (n + 1) / 2;

    for (int i = 1; i <= n; i++) {
        cin >> ant[i];
        low = max(low, ant[i]);
    }

    for (int i = 1; i <= n; i++) {
        cin >> lchild[i] >> rchild[i];

        if (lchild[i] != -1) tmp -= lchild[i];
        if (rchild[i] != -1) tmp -= rchild[i];
    }

    int root = tmp;
    int mn = high;

    while (low <= high) {
        int mid = (low + high) / 2;
        group_cnt = 1;
        recur(root, mid);

        if (group_cnt <= k) {
            mn = min(mn, mid);
            high = mid - 1;
        }
        else {
            low = mid + 1;
        }
    }

    cout << mn << '\n';
    return 0;
}
