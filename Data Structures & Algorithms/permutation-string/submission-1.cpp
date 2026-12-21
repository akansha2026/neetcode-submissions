class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        set<char> st;
        for(auto &c:s1){
            st.insert(c);
        }

        sort(s1.begin(), s1.end());

        int n = s1.size(), m = s2.size();
        for(int i=0; (i + n)<= m; i++){
            string t = s2.substr(i, n);
            cout << t << endl;
            sort(t.begin(), t.end());

            if(t == s1) return true;
        }

        return false;
    }
};
