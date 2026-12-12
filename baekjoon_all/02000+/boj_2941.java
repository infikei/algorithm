// Solve 2026-12-10

import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;

public class boj_2941 {

    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        String s = br.readLine();
        int cnt = s.length();

        for (int i = 0; i < s.length(); i++) {
            if (s.charAt(i) == '=') {
                if (i >= 2 && s.charAt(i - 2) == 'd' && s.charAt(i - 1) == 'z') {
                    cnt -= 2;
                } else {
                    cnt--;
                }
            } else if (s.charAt(i) == '-') {
                cnt--;
            } else if (s.charAt(i) == 'j' && i >= 1 && (s.charAt(i - 1) == 'l' || s.charAt(i - 1) == 'n')) {
                cnt--;
            }
        }

        System.out.println(cnt);
        br.close();
    }

}
