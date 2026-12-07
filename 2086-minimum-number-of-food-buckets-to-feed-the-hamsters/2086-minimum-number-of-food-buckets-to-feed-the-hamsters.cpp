
class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int ans = 0;

        for (int i = 0; i < n; i++) {

            if (hamsters[i] != 'H')
                continue;

            // Already fed by left bucket
            if (i > 0 && hamsters[i - 1] == 'B')
                continue;

            // Prefer placing bucket on right
            if (i + 1 < n && hamsters[i + 1] == '.') {
                hamsters[i + 1] = 'B';
                ans++;
            }

            // Place bucket on left
            else if (i > 0 && hamsters[i - 1] == '.') {
                hamsters[i - 1] = 'B';
                ans++;
            }

            // Impossible to feed
            else {
                return -1;
            }
        }

        return ans;
    }
};
