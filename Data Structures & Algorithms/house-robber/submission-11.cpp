class Solution {
public:
    int rob(vector<int>& nums) {
        // can use a dp array but could also just store the max val var
        // since it we can store another variable for storing the prev
        // max

        int curr = 0;
        int prev1 = nums[0];
        int prev2 = 0;
        const int size = nums.size();

        for (int i = 1; i < size; i++) {
            curr = max(prev2 + nums[i], prev1);
            prev2 = prev1;
            prev1 = curr;
        }

        return prev1;
    }
};
