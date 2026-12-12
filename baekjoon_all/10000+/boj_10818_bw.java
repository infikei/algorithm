// Solve 2023-11-17
// Update 2026-12-07

import java.io.BufferedReader;
import java.io.BufferedWriter;
import java.io.IOException;
import java.io.InputStreamReader;
import java.io.OutputStreamWriter;
import java.util.StringTokenizer;

public class boj_10818_bw {

    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        BufferedWriter bw = new BufferedWriter(new OutputStreamWriter(System.out));

        int n = Integer.parseInt(br.readLine());
        StringTokenizer st = new StringTokenizer(br.readLine(), " ");
        int mn = 1_000_000;
        int mx = -1_000_000;

        for (int i = 0; i < n; i++) {
            int x = Integer.parseInt(st.nextToken());
            mn = Math.min(mn, x);
            mx = Math.max(mx, x);
        }

        bw.write(mn + " " + mx + "\n");
        bw.flush();
        bw.close();
        br.close();
    }

}
