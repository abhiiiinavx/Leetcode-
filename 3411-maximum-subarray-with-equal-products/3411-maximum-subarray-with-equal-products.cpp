class Solution {
public:
    int maxLength(vector<int>& nums) {
        int n = nums.size(), ans = 2;

        for (int i = 0; i < n; i++) {
            long long p = 1, g = 0, l = 1;

            for (int j = i; j < n; j++) {
                p *= nums[j];
                g = gcd(g, (long long)nums[j]);
                l = lcm(l, (long long)nums[j]);

                if (p == g * l)
                    ans = max(ans, j - i + 1);

                if (p > 25200)
                    break;
            }
        }

        return ans;
    }
};