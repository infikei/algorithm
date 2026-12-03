// Solve 2026-11-27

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

int main() {
    FASTIO;

    int o, w;
    int scenario = 0;

    while (true) {
        string s1, s2;
        cin >> s1 >> s2;

        if (s1 == "0" && s2 == "0") {
            // 모든 시나리오 종료
            break;
        }

        if (s1 == "#") {
            // 결과 출력

            if (w <= 0) {
                cout << scenario << " RIP" << '\n';
            }
            else if (o < w * 2 && w < o * 2) {
                cout << scenario << " :-)" << '\n';
            }
            else {
                cout << scenario << " :-(" << '\n';
            }

            continue;
        }

        if (s1 == "E") {
            w -= stoi(s2);
        }
        else if (s1 == "F") {
            if (w > 0) {
                w += stoi(s2);
            }
        }
        else {
            o = stoi(s1);
            w = stoi(s2);
            scenario++;
        }
    }

    return 0;
}
