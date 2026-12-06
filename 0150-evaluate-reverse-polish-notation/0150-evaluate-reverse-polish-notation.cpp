class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> num;
        for (string token : tokens) {
            if (token == "+" || token == "-" || token == "*" || token == "/") {
                int right = num.top();
                num.pop();
                int left = num.top();
                num.pop();
                if (token == "+")        num.push(left + right);
                else if (token == "-")   num.push(left - right);
                else if (token == "*")   num.push(left * right);
                else if (token == "/")   num.push(left / right);
            } 
            else  {
            int nums = stoi(token);
            num.push(nums);
            }
        }
          return num.top();
    }
};