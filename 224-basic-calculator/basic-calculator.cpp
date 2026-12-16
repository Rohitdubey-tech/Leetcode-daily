class Solution {
public:
    int calculate(string s) {
        stack<long long> nums;
        stack<int> ops;
        long long num = 0;
        long long rst = 0;
        int sign = 1;

        for (char c : s) {
            if (isdigit(c)) {
                num = num * 10 + (c - '0');
            }
            else {
                rst += sign * num;
                num = 0;

                if (c == '+') sign = 1;
                else if (c == '-') sign = -1;
                else if (c == '(') {
                    nums.push(rst);
                    ops.push(sign);
                    rst = 0;
                    sign = 1;
                }
                else if (c == ')' && ops.size()) {
                    rst = ops.top() * rst + nums.top();
                    ops.pop();
                    nums.pop();
                }
            }
        }

        rst += sign * num;
        return static_cast<int>(rst);
    }
};