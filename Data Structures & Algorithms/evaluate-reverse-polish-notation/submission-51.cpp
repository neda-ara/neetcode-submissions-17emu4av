class DLL {
   public:
    string val;
    DLL* prev;
    DLL* next;

    DLL(string v, DLL* prev = nullptr, DLL* next = nullptr) : val(v), prev(prev), next(next) {};
};

class Solution {
   public:
    int evalRPN(vector<string>& tokens) {
        if (tokens.size() == 1) {
            return stoi(tokens[0]);
        }

        unordered_set<string> ops{"+", "-", "*", "/"};

        DLL* head = new DLL(tokens[0]);
        DLL* curr = head;
        for (int i = 1; i < tokens.size(); i++) {
            curr->next = new DLL(tokens[i], curr, nullptr);
            curr = curr->next;
        }

        int ans = 0;
        while(head) {
            if(ops.count(head->val)) {
                DLL* prev1 = head->prev;
                DLL* prev2 = prev1->prev;

                int a = stoi(prev2->val), b = stoi(prev1->val);
                ans = calc(head->val, a, b);

                head->val = to_string(ans);

                DLL* prev3 = prev2->prev;
                if(prev3) {
                    prev3->next = head;
                    head->prev = prev3;
                } else {
                    head->prev = nullptr;
                }

                delete prev1;
                delete prev2;
            }
            curr = head;
            head = head->next;
        }

        delete curr;
        return ans;
    }

    int calc(string op, int a, int b) {
        switch (op[0]) {
            case '+':
                return a + b;
            case '-':
                return a - b;
            case '*':
                return a * b;
            case '/':
                return a / b;
            default:
                return -1;
        }
    }
};
