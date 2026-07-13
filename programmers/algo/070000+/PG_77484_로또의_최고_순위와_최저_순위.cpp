// Solve 2026-07-06

#include <string>
#include <vector>

using namespace std;

vector<int> solution(vector<int> lottos, vector<int> win_nums) {
    int win_cnt = 0;
    int lose_cnt = 0;
    int unknown_cnt = 0;

    for (int i = 0; i < 6; i++) {
        if (lottos[i] == 0) {
            unknown_cnt++;
            continue;
        }

        bool flag_win = false;

        for (int j = 0; j < 6; j++) {
            if (lottos[i] == win_nums[j]) {
                flag_win = true;
                break;
            }
        }

        if (flag_win) {
            win_cnt++;
        }
        else {
            lose_cnt++;
        }
    }

    int mx = 7 - (win_cnt + unknown_cnt);
    mx = (mx == 7 ? 6 : mx);
    int mn = 7 - win_cnt;
    mn = (mn == 7 ? 6 : mn);

    vector<int> answer = {mx, mn};
    return answer;
}
