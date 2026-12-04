class Solution {
public:
    int firstMatchingIndex(const string& s) {
        const char* l = s.data();
        const char* r = l + s.size() - 1;
        const char* start = l;

        while (l < r) {
            if (*l == *r)
                return l - start;
            ++l;
            --r;
        }

        return l == r ? l - start : -1;
    }
};