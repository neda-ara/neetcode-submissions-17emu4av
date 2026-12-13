class Solution {
   public:
    bool isValid(string s) {
        unordered_map<char, char> brackets = {
            {')', '('},
            {']', '['},
            {'}', '{'},
        };

        stack<char> stk;

        for (int i = 0; i < s.length(); i++) {
            if (brackets.count(s[i])) {
                if (!stk.empty() && brackets[s[i]] == stk.top()) {
                    stk.pop();
                } else {
                    return false;
                }
            } else {
                stk.push(s[i]);
            }
        }

        return stk.empty();
    }
};
