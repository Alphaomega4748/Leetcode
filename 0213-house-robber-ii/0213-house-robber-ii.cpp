class Solution {
private:
    int solve(int start, int end, vector<int>& nums) {
        int prev = 0;
        int prev2 = 0;

        for (int i = start; i <= end; i++) {
            int pick = nums[i] + prev2;
            int notPick = prev;
            int curr = max(pick, notPick);
            prev2 = prev;
            prev = curr;
        }
        return prev;
    }

public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) return nums[0];
        int excludeLast = solve(0, n-2, nums);
        int excludeFirst = solve(1, n-1, nums);
        return max(excludeLast, excludeFirst);
    }
};