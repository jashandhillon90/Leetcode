
class Solution {
public:
    vector<int> parent, size;

    int find(int x) {
        if(parent[x] == x)
            return x;

        return parent[x] = find(parent[x]);
    }

    void unite(int x, int y) {
        int px = find(x);
        int py = find(y);

        if(px == py) return;

        if(size[px] < size[py])
            swap(px, py);

        parent[py] = px;
        size[px] += size[py];
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {

        int n = s.size();

        parent.resize(n);
        size.assign(n, 1);

        for(int i = 0; i < n; i++)
            parent[i] = i;

        // Connect indices
        for(auto &p : pairs) {
            unite(p[0], p[1]);
        }

        // Group characters
        unordered_map<int, vector<int>> groups;

        for(int i = 0; i < n; i++) {
            groups[find(i)].push_back(i);
        }

        // Sort characters in each group
        for(auto &g : groups) {
            vector<int> indices = g.second;
            string chars = "";

            for(int idx : indices)
                chars += s[idx];

            sort(chars.begin(), chars.end());

            sort(indices.begin(), indices.end());

            for(int i = 0; i < indices.size(); i++) {
                s[indices[i]] = chars[i];
            }
        }

        return s;
    }
};
