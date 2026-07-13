// Solve 2026-07-07

class LC_3754 {

    public long sumAndMultiply(int n) {
        String s = Integer.toString(n);
        long x = 0;
        long sum = 0;

        for (char c : s.toCharArray()) {
            if (c == '0') continue;

            int d = c - '0';
            x = x * 10 + d;
            sum += d;
        }

        return x * sum;
    }

}
