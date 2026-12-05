class Solution {
public:
    string resultingString(string s) {
        int j = 0;

        for (char c : s) {
            if (j > 0) {
                int d = abs(s[j - 1] - c);

                if (d == 1 || d == 25) {
                    --j;
                    continue;
                }
            }
            s[j++] = c;
        }

        s.resize(j);
        return s;
    }
};