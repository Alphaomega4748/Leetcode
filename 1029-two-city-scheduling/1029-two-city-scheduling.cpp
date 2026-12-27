class Solution {
public:
    int twoCitySchedCost(vector<vector<int>>& costs) {
        int N = costs.size();
        int n = N / 2;

        vector<int> diff(N);
        int total = 0;

        for(int i = 0; i < N; i++){
            total += costs[i][0];

            diff[i] = costs[i][1] - costs[i][0];
        }

        sort(diff.begin(), diff.end());

        for(int i = 0; i < n; i++){
            total += diff[i];
        }

        return total;
    }
};