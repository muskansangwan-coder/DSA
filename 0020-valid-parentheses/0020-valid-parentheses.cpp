class Solution {
public:
    bool isValid(string s) {
        vector<char> check;

        for (char ch : s) {
            if (ch == '{' || ch == '[' || ch == '(') {
                check.push_back(ch);
            } else {
                if (check.empty()) {
                    return false;
                }
                char top = check.back();
                if ((ch == ')' && top == '(') || (ch == ']' && top == '[') ||
                    (ch == '}' && top == '{')) {
                    check.pop_back();
                } else {
                    return false;
                }
            }
        }
        return check.empty();
    }
};