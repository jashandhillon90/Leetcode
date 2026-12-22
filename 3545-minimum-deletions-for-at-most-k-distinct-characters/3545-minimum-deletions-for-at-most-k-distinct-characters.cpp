
class Solution {
public:
    int minDeletion(string s, int k) {

        vector<int> freq(26, 0);

        // Count frequency of each character
        for (char ch : s) {
            freq[ch - 'a']++;
        }

        // Store only non-zero frequencies
        vector<int> v;

        for (int x : freq) {
            if (x > 0) {
                v.push_back(x);
            }
        }

        // Already at most k distinct characters
        if (v.size() <= k) {
            return 0;
        }

        // Sort frequencies in ascending order
        sort(v.begin(), v.end());

        int ans = 0;

        // Remove characters with minimum frequencies
        int remove = v.size() - k;

        for (int i = 0; i < remove; i++) {
            ans += v[i];
        }

        return ans;
    }
};
