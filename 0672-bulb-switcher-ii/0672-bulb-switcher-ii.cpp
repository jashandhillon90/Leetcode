
class Solution {
public:
    int flipLights(int n, int presses) {
        n = min(n, 6);

        int all = (1 << n) - 1;
        int even = 0, odd = 0, three = 0;

        for (int i = 0; i < n; i++) {
            if ((i + 1) % 2 == 0)
                even |= (1 << i);

            if ((i + 1) % 2 == 1)
                odd |= (1 << i);

            if ((i + 1) % 3 == 1)
                three |= (1 << i);
        }
        vector<int> buttons = {all, even, odd, three};
        unordered_set<int> curr;
        curr.insert(all);
        for (int i = 0; i < presses; i++) {
            unordered_set<int> next;
            for (int state : curr) {
                for (int button : buttons) {
                    next.insert(state ^ button);
                }
            }
            curr = next;
        }
        return curr.size();
    }
};
