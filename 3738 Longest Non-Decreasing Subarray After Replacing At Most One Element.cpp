class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        if (n == 0) return 0;
        
        int ans = 1;
        int pre = 0;
        int l = 0;

        while (l < n) {
            int r = l;

            while (r + 1 < n && nums[r] <= nums[r + 1]) {
                r++;
            }

            int len = r - l + 1;
            ans = max(ans, min(n, len + 1));

            if (l > 0) { // Fixed: changed from l < 0
                bool canReplaceLeftEnd = (pre == 1 || nums[l - 2] <= nums[l]);
                bool canReplaceRightStart = (len == 1 || nums[l - 1] <= nums[l + 1]);

                if (canReplaceLeftEnd || canReplaceRightStart) {
                    ans = max(ans, pre + len);
                }
            }

            pre = len;
            l = r + 1;
        }

        return ans;
    }
};