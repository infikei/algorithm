// Solve 2022-06-07
// Update 2026-12-14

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

bool visited[26];

bool is_group_word(string& word) {
    memset(visited, false, sizeof(visited));
    char ch = word[0];
    visited[ch - 'a'] = true;

    for (int i = 1; i < size(word); i++) {
        if (word[i] != ch) {
            ch = word[i];

            if (visited[ch - 'a']) {
                return false;
            }

            visited[ch - 'a'] = true;
        }
    }

    return true;
}

int main() {
    FASTIO;

    int n;
    cin >> n;

    int ans = 0;

    while (n-- > 0) {
        string word;
        cin >> word;

        if (is_group_word(word)) ans++;
    }

    cout << ans << '\n';
    return 0;
}
