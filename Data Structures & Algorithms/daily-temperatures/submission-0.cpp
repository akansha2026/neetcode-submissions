class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& t) {
        int n = t.size();

        vector<int> ans(n, 0);
        stack<int> st;

        int i = n-1;
        while(i >= 0){
            while(!st.empty() && t[st.top()] <= t[i]) st.pop();

            if(!st.empty() && t[st.top()] > t[i]) ans[i] = st.top() - i;
            st.push(i);
            i--;
        }
        return ans;
    }
};
