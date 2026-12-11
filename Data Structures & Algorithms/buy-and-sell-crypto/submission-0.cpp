class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int ans = -1e9;

        int mini = 1e9;
        for(auto &x:prices){
            mini = min(mini, x);
            ans = max(ans, (x - mini));
        }

        return ans;
    }
};
