// Solve 2026-07-16

import java.util.*;

class PG_72411_메뉴_리뉴얼 {

    void recur(int depth, String selectedOrder, char[] orderArr, ArrayList<HashMap<String, Integer>> counter) {
        int len = selectedOrder.length();

        if (depth == orderArr.length) {
            HashMap<String, Integer> map = counter.get(len);
            map.put(selectedOrder, map.getOrDefault(selectedOrder, 0) + 1);
            return;
        }

        recur(depth + 1, selectedOrder, orderArr, counter);
        recur(depth + 1, selectedOrder + orderArr[depth], orderArr, counter);
    }

    public String[] solution(String[] orders, int[] course) {
        ArrayList<HashMap<String, Integer>> counter = new ArrayList<>();

        for (int i = 0; i <= 10; i++) {
            counter.add(new HashMap<>());
        }

        for (String order : orders) {
            char[] orderArr = order.toCharArray();
            Arrays.sort(orderArr);
            recur(0, "", orderArr, counter);
        }

        ArrayList<String> answerList = new ArrayList<>();

        for (int c : course) {
            HashMap<String, Integer> map = counter.get(c);
            int mx = 2;

            for (String selectedOrder : map.keySet()) {
                mx = Math.max(mx, map.get(selectedOrder));
            }

            for (String selectedOrder : map.keySet()) {
                if (map.get(selectedOrder) == mx) {
                    answerList.add(selectedOrder);
                }
            }
        }

        String[] answer = new String[answerList.size()];

        for (int i = 0; i < answerList.size(); i++) {
            answer[i] = answerList.get(i);
        }

        Arrays.sort(answer);
        return answer;
    }

}
