// Solve 2026-07-25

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

int arr[100001];
int tmp[100001];
int memo[31][100001];

int main() {
    FASTIO;

    int n, m, k;
    cin >> n >> m >> k;

    for (int j = 1; j <= n; j++) {
        arr[j] = j;
    }

    for (int i = 0; i < m; i++) {
        int l, r;
        cin >> l >> r;
        reverse(arr + l, arr + (r + 1));
    }

    for (int j = 1; j <= n; j++) {
        memo[0][arr[j]] = j;
    }

    for (int i = 1; i < 31; i++) {
        for (int j = 1; j <= n; j++) {
            memo[i][j] = memo[i - 1][memo[i - 1][j]];
        }
    }

    for (int j = 1; j <= n; j++) {
        arr[j] = j;
    }

    for (int i = 0; i < 31; i++) {
        if (k & (1 << i)) {
            for (int j = 1; j <= n; j++) {
                tmp[memo[i][j]] = arr[j];
            }

            swap(arr, tmp);
        }
    }

    for (int j = 1; j <= n; j++) {
        cout << arr[j] << '\n';
    }

    return 0;
}
