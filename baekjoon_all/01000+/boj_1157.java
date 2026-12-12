// Solve 2026-12-10

import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;

public class boj_1157 {

    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        String word = br.readLine();
        int[] cnt = new int[26];

        for (char c : word.toCharArray()) {
            if ('a' <= c && c <= 'z') {
                cnt[c - 'a']++;
            } else {
                cnt[c - 'A']++;
            }
        }

        int mx = 0;
        char mxChar = '?';

        for (int i = 0; i < 26; i++) {
            if (cnt[i] > mx) {
                mx = cnt[i];
                mxChar = (char) ('A' + i);
            } else if (cnt[i] == mx) {
                mxChar = '?';
            }
        }

        System.out.println(mxChar);
        br.close();
    }

}
