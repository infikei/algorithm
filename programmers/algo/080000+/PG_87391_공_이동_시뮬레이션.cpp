// Solve 2026-07-08

#include <string>
#include <vector>

using namespace std;
using ll = long long;

int dx[4] = {0, 0, -1, 1};
int dy[4] = {-1, 1, 0, 0};

ll solution(int n, int m, int x, int y, vector<vector<int>> queries) {
    ll xs = x;
    ll xe = x;
    ll ys = y;
    ll ye = y;

    for (int i = (int) size(queries) - 1; i >= 0; i--) {
        int cmd = queries[i][0];
        int d = queries[i][1];

        if (cmd == 0) {
            ys = (ys == 0 ? 0LL : ys + d);
            ye = ye + d;
        }
        else if (cmd == 1) {
            ys = ys - d;
            ye = (ye == m - 1 ? m - 1LL : ye - d);
        }
        else if (cmd == 2) {
            xs = (xs == 0 ? 0LL : xs + d);
            xe = xe + d;
        }
        else {
            xs = xs - d;
            xe = (xe == n - 1 ? n - 1LL : xe - d);
        }

        if (xs >= n || xe < 0 || ys >= m || ye < 0) return 0LL;

        xs = max(0LL, min(n - 1LL, xs));
        xe = max(0LL, min(n - 1LL, xe));
        ys = max(0LL, min(m - 1LL, ys));
        ye = max(0LL, min(m - 1LL, ye));
    }

    ll answer = (xe - xs + 1) * (ye - ys + 1);
    return answer;
}
