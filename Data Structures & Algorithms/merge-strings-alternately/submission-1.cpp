class Solution {
public:
    string mergeAlternately(string s, string t) {
        string ans;
        int n = s.size(), m = t.size();
        int i = 0, j = 0;
        bool yes = true;

        while(i < n || j < m){
            if(i == n) yes = false;
            if(j == m) yes = true;

            if(yes){
                ans.push_back(s[i]);
                i++;
                yes = false;
            }
            else{
                ans.push_back(t[j]);
                j++;
                yes = true;;
            }
        }

        return ans;
    }
};