// Solve 2026-11-25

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

struct Student{
    int lv;
    vector<int> algorithms;

    bool operator<(const Student &rhs) const {
        return lv < rhs.lv;
    }
};

int cnt[31];

int main() {
    FASTIO;

    int n, k, d;
    cin >> n >> k >> d;

    vector<Student> students;

    for (int i = 0; i < n; i++) {
        int m, lv;
        cin >> m >> lv;

        Student stu;
        stu.lv = lv;

        for (int j = 0; j < m; j++) {
            int a;
            cin >> a;
            stu.algorithms.push_back(a);
        }

        students.push_back(stu);
    }

    sort(students.begin(), students.end());
    int mx = 0;

    for (int i = 0, j = 0; i < n; i++) {
        while (j < n && students[j].lv - students[i].lv <= d) {
            for (int a : students[j].algorithms) {
                cnt[a]++;
            }

            j++;
        }

        int algo_any = 0;
        int algo_all = 0;

        for (int a = 1; a <= k; a++) {
            if (cnt[a] >= 1) {
                algo_any++;
            }

            if (cnt[a] == j - i) {
                algo_all++;
            }
        }

        mx = max(mx, (algo_any - algo_all) * (j - i));

        for (int a : students[i].algorithms) {
            cnt[a]--;
        }
    }

    cout << mx << '\n';
    return 0;
}
