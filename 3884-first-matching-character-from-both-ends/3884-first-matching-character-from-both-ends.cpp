class Solution {
public:
    int firstMatchingIndex(const string& s) {
        int n = s.size();
        for (int i = 0; i < n / 2; ++i)
            if (s[i] == s[n - 1 - i])
                return i;

        return n & 1 ? n / 2 : -1;
    }
};