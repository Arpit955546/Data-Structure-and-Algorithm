class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int a = 0, b = 0;

        if (n > t.size()) return false;

        for (char ch : t) {

            if (b < n && s[b] == ch)
                b++;

            if (a < n)
                b = max(b, a + 1);

            if (a < n && s[a] == ch)
                a++;

            if (b == n)
                return true;
        }

        return false;
    }
};