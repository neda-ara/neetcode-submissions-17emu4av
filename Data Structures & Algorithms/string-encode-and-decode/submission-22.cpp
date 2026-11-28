class Solution {
   public:
    string encode(vector<string>& strs) {
        if (strs.empty()) {
            return "";
        }

        string encoded;
        for (string& str : strs) {
            encoded += to_string(str.length());
            encoded += '#';
            encoded += str;
        }
        return encoded;
    }

    vector<string> decode(string s) {
        if(s.empty()) {
            return {};
        }

        vector<string> decoded;        
        int i = 0;

        while(i != s.length()) {
            int j = i;
            while(s[j] != '#') {
                j++;
            }
            int len = stoi(s.substr(i, j-i));
            j++;
            decoded.push_back(s.substr(j, len));
            i = j + len;
        }

        return decoded;
    }
};
