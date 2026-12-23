class Solution {
public:
    string minWindow(string s, string t) {
        map<char, int> af, cf;

        int n = s.size(), m = t.size();
        if (n < m) return "";

        for (auto &c : t) af[c]++;

        int k = af.size();
        int cnt = 0;
        int start = -1, len = 1e9;

        int l = 0, r = 0;

        while (r < n) {
            char ch = s[r];
            cf[ch]++;
            if (af.count(ch) && cf[ch] == af[ch]) cnt++;

            while (l <= r && cnt == k) {
                if (len > (r - l + 1)) {
                    len = r - l + 1;
                    start = l;
                }

                char left = s[l];
                cf[left]--;
                if (af.count(left) && cf[left] < af[left]) cnt--;

                l++;
            }

            r++;
        }

        if (start == -1) return "";
        return s.substr(start, len);
    }
};