
class Solution {
public:
    int calculate(string s) {
        stack<long long> st;

        long long ans = 0;
        long long num = 0;
        int sign = 1;

        for(int i = 0; i < s.size(); i++) {
            char ch = s[i];

            if(isdigit(ch)) {
                num = num * 10 + (ch - '0');
            }
            else if(ch == '+') {
                ans += sign * num;
                num = 0;
                sign = 1;
            }
            else if(ch == '-') {
                ans += sign * num;
                num = 0;
                sign = -1;
            }
            else if(ch == '(') {
                st.push(ans);
                st.push(sign);

                ans = 0;
                sign = 1;
                num = 0;
            }
            else if(ch == ')') {
                ans += sign * num;
                num = 0;

                long long prevSign = st.top();
                st.pop();

                long long prevAns = st.top();
                st.pop();

                ans = prevAns + prevSign * ans;
                sign = 1;
            }
        }

        ans += sign * num;

        return (int)ans;
    }
};
