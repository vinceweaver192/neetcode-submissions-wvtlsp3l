class Solution {
private:
    int robRange(int left, int right, vector<int>& nums) {
        int prev1 = nums[left];
        int prev2 = 0;
        int curr = 0;

        for (int i = left+1; i <= right; i++) {
            curr = max(prev1, prev2 + nums[i]);
            prev2 = prev1;
            prev1 = curr;
        }

        return curr;
    }

public:
    int rob(vector<int>& nums) {
        // need to check for 2 max:
        // one where we take the first and ignore the last 
        // one where we skip the first and take the last
        if (nums.size() == 1)
            return nums[0];
        if (nums.size() == 2)
            return max(nums[0], nums[1]);
        const int size = nums.size();

        return max(robRange(0,size-2, nums), robRange(1, size-1, nums));
    }
};
