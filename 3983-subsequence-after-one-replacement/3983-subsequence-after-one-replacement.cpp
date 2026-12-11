
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();

        if (n > m) return false;

        vector<int> pref(n + 1, m + 1);
        vector<int> suff(n + 1, -1);

        // Earliest position after matching s[0...i-1]
        pref[0] = 0;

        for (int i = 0; i < n; i++) {
            int j = pref[i];

            while (j < m && t[j] != s[i]) {
                j++;
            }

            if (j < m) {
                pref[i + 1] = j + 1;
            }
        }

        // Latest position where suffix s[i...n-1] can start
        suff[n] = m;

        for (int i = n - 1; i >= 0; i--) {
            int j = suff[i + 1] - 1;

            while (j >= 0 && t[j] != s[i]) {
                j--;
            }

            if (j >= 0) {
                suff[i] = j;
            }
        }

        // Try replacing each character of s
        for (int i = 0; i < n; i++) {
            if (pref[i] < suff[i + 1]) {
                return true;
            }
        }

        return false;
    }
};
