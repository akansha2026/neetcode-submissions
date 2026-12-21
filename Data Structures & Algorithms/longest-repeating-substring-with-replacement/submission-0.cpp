class Solution {
public:
    int idx(char ch){
        return ch - 'A';
    }


    int characterReplacement(string s, int k) {
        int n = s.size();

        vector<int> f(26, 0);

        int i = 0, j = 0;
        int ans = 0;

        while(j < n){
            f[idx(s[j])]++;

            int m = *max_element(f.begin(), f.end());

            while(j - i + 1 > m + k){
                f[idx(s[i])]--;
                i++;
                m = *max_element(f.begin(), f.end());
            }

            ans = max(ans, (j - i + 1));
            j++;
        }

        return ans;
    }
};
