class Solution {
public:
    vector<int> finalPrices(vector<int>& p) {
        int n = p.size();
        vector<int> later(n);

        for(int i=0; i<n; i++){
            int mini = i;
            for(int j=i+1; j<n; j++){
                if(p[j] <= p[i]){
                    mini = j;
                    break;
                }
            }
            later[i] = mini;
        }

        vector<int> ans(n);
        for(int i=0; i<n; i++){
            if(i == n-1) ans[i] = p[i];
            else{
                if(later[i] != i) ans[i] = p[i] - p[later[i]];
                else ans[i] = p[i];
                
            }
        }
        return ans;
    }
};
