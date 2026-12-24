class Solution {
public:
    bool isOp(const string& ch) {
        return ch == "+" || ch == "-" || ch == "*" || ch == "/";
    }

    int res(int a, int b, const string& ch) {
        if (ch == "*") return a * b;
        if (ch == "-") return a - b;
        if (ch == "/") return a / b;
        return a + b;
    }

    int evalRPN(vector<string>& tokens) {
        stack<int> st;

        for (const auto& c : tokens) {
            if (!isOp(c)) {
                st.push(stoi(c));
            } else {
                int a = st.top();
                st.pop();
                int b = st.top();
                st.pop();

                int ans = res(b, a, c);
                st.push(ans);
            }
        }

        return st.top();
    }
};