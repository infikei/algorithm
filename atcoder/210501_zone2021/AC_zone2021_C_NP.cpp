// Solve 2026-07-07
// bookmarked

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

int arr[3000][5];
int bits[32];

int main() {
    FASTIO;

    int n;
    cin >> n;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < 5; j++) {
            cin >> arr[i][j];
        }
    }

    int low = 1;
    int high = 1000000000;
    int mx = 1;

    while (low <= high) {
        int mid = (low + high) / 2;
        memset(bits, 0, sizeof(bits));

        for (int i = 0; i < n; i++) {
            int bit = 0;

            for (int j = 0; j < 5; j++) {
                if (arr[i][j] >= mid) {
                    bit |= (1 << j);
                }
            }

            bits[bit] = 1;
        }

        bool flag = false;

        for (int i = 0; i < 32; i++) {
            if (bits[i] == 0) continue;

            if (i == 31) {
                flag = true;
            }

            for (int j = i + 1; j < 32; j++) {
                if (bits[j] == 0) continue;

                if ((i | j) == 31) {
                    flag = true;
                }

                for (int k = j + 1; k < 32; k++) {
                    if (bits[k] == 0) continue;

                    if (((i | j) | k) == 31) {
                        flag = true;
                    }
                }
            }
        }

        if (flag) {
            mx = max(mx, mid);
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }

    cout << mx << '\n';
    return 0;
}
