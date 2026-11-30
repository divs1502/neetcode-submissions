class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;

        for (const std::string& token : tokens) {
            if (token == "+" || token == "-" || token == "*" || token == "/") {
                // The first popped element is the right-hand operand
                int b = st.top(); st.pop();
                int a = st.top(); st.pop();

                if (token == "+") st.push(a + b);
                else if (token == "-") st.push(a - b);
                else if (token == "*") st.push(a * b);
                else if (token == "/") st.push(a / b); // C++ truncates toward zero
            } else {
                st.push(stoi(token));
            }
        }

        return st.top();
    }
};
