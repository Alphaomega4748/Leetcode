class Solution {
public:
    int deleteAndEarn(vector<int>& nums) {
        int maxi = *max_element(nums.begin(), nums.end());

        vector<int> points(maxi+1, 0);

        for(int x : nums){
            points[x] = points[x] + x;
        }

        vector<int> dp(maxi+1, -1);

        dp[0] = points[0];
        dp[1] = points[1];

        for(int i = 2; i<= maxi; i++){
            int take = points[i] + dp[i-2];
            int skip = dp[i-1];

            dp[i] = max(take, skip);
        }

        return dp[maxi];

    }
};