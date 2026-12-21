
class Solution {
public:
    vector<vector<unordered_map<int, bool>>> dp;

    bool solve(int i, int j, int diff, string& s1, string& s2) {

        int n = s1.size();
        int m = s2.size();

        if (i == n && j == m) {
            return diff == 0;
        }

        if (dp[i][j].count(diff)) {
            return dp[i][j][diff];
        }

        bool ans = false;

        // Case 1: Current character in s1 is a digit
        if (i < n && isdigit(s1[i])) {

            int num = 0;

            for (int k = i; k < n && k < i + 3; k++) {

                if (!isdigit(s1[k])) break;

                num = num * 10 + (s1[k] - '0');

                if (solve(k + 1, j, diff + num, s1, s2)) {
                    ans = true;
                    break;
                }
            }
        }

        // Case 2: Current character in s2 is a digit
        if (!ans && j < m && isdigit(s2[j])) {

            int num = 0;

            for (int k = j; k < m && k < j + 3; k++) {

                if (!isdigit(s2[k])) break;

                num = num * 10 + (s2[k] - '0');

                if (solve(i, k + 1, diff - num, s1, s2)) {
                    ans = true;
                    break;
                }
            }
        }

        // Case 3: s1 has extra wildcard characters
        if (!ans && diff > 0 && j < m && isalpha(s2[j])) {

            ans = solve(i, j + 1, diff - 1, s1, s2);
        }

        // Case 4: s2 has extra wildcard characters
        if (!ans && diff < 0 && i < n && isalpha(s1[i])) {

            ans = solve(i + 1, j, diff + 1, s1, s2);
        }

        // Case 5: Both are letters
        if (!ans && diff == 0 && i < n && j < m &&
            isalpha(s1[i]) && isalpha(s2[j]) &&
            s1[i] == s2[j]) {

            ans = solve(i + 1, j + 1, diff, s1, s2);
        }

        return dp[i][j][diff] = ans;
    }

    bool possiblyEquals(string s1, string s2) {

        int n = s1.size();
        int m = s2.size();

        dp.resize(n + 1, vector<unordered_map<int, bool>>(m + 1));

        return solve(0, 0, 0, s1, s2);
    }
};
