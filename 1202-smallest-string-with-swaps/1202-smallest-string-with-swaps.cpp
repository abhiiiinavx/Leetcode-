class Solution {
public:
    vector<int> parent;

    int find(int x) {
        if (parent[x] == x)
            return x;

        return parent[x] = find(parent[x]);
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        parent.resize(n);

        for (int i = 0; i < n; i++)
            parent[i] = i;

        for (auto &p : pairs) {
            int a = find(p[0]);
            int b = find(p[1]);

            if (a != b)
                parent[a] = b;
        }

        unordered_map<int, vector<char>> mp;

        for (int i = 0; i < n; i++)
            mp[find(i)].push_back(s[i]);

        for (auto &p : mp)
            sort(p.second.rbegin(), p.second.rend());

        for (int i = 0; i < n; i++) {
            int root = find(i);
            s[i] = mp[root].back();
            mp[root].pop_back();
        }

        return s;
    }
};