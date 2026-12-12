// Solve 2022-06-07
// Update 2026-12-10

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

string croatian_alphabets[8] = {"c=", "c-", "dz=", "d-", "lj", "nj", "s=", "z="};

int main() {
    FASTIO;

    string word;
    cin >> word;

    for (const string& cro : croatian_alphabets) {
        while (true) {
            int idx = word.find(cro);
            if (idx == string::npos) break;

            word.replace(idx, size(cro), "#");
        }
    }

    cout << size(word) << '\n';
    return 0;
}
