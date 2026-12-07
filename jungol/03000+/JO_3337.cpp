// Solve 2026-07-27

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

struct Member{
    int t; // time
    int cid; // cashier id
    int mid; // member id

    Member(int t, int cid, int mid) : t(t), cid(cid), mid(mid) {
    }

    bool operator<(const Member& rhs) const {
        if (t != rhs.t) {
            return t > rhs.t;
        }

        return cid < rhs.cid;
    }
};

int main() {
    FASTIO;

    int n, k;
    cin >> n >> k;

    priority_queue<Member> pq_members;
    priority_queue<int, vector<int>, greater<int>> pq_cashiers;

    for (int i = 1; i <= k; i++) {
        pq_cashiers.push(i);
    }

    int t = 0;
    int order = 0;
    ll ans = 0;

    for (int i = 1; i <= n; i++) {
        int mid, w;
        cin >> mid >> w;

        if (pq_cashiers.empty()) {
            t = pq_members.top().t;

            while (!pq_members.empty() && pq_members.top().t == t) {
                int prv_cid = pq_members.top().cid;
                int prv_mid = pq_members.top().mid;
                pq_members.pop();

                ans += (++order) * (ll) prv_mid;

                pq_cashiers.push(prv_cid);
            }
        }

        int cid = pq_cashiers.top();
        pq_cashiers.pop();
        pq_members.emplace(t + w, cid, mid);
    }

    while (!pq_members.empty()) {
        int prv_cid = pq_members.top().cid;
        int prv_mid = pq_members.top().mid;
        pq_members.pop();

        ans += (++order) * (ll) prv_mid;

        pq_cashiers.push(prv_cid);
    }

    cout << ans << '\n';
    return 0;
}
