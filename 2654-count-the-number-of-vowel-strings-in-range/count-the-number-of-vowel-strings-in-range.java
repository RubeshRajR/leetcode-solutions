
class Solution {
    public int vowelStrings(String[] words, int left, int right) {
        int count = 0;

        for (int i = left; i <= right; i++) {
            String s = words[i];

            char a = s.charAt(0);
            char b = s.charAt(s.length() - 1);

            if ("aeiou".indexOf(a) != -1 &&
                "aeiou".indexOf(b) != -1) {
                count++;
            }
        }

        return count;
    }
}
