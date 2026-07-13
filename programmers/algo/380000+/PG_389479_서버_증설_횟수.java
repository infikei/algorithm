// Solve 2026-07-13

class PG_389479_서버_증설_횟수 {

    public int solution(int[] players, int m, int k) {
        int answer = 0;
        int curServer = 0;
        int[] serverSubtract = new int[48];

        for (int i = 0; i < 24; i++) {
            curServer -= serverSubtract[i];

            int serverNeed = players[i] / m;

            if (curServer < serverNeed) {
                answer += serverNeed - curServer;
                serverSubtract[i + k] += serverNeed - curServer;
                curServer = serverNeed;
            }
        }

        return answer;
    }

}
