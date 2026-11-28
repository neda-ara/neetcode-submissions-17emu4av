class Solution {
   public:
    string encode(vector<string>& strs) {
        if (strs.empty()) {
            return "";
        }

        string encoded, combined;
        for (string& str : strs) {
            encoded += to_string(str.length());
            encoded += ',';
            combined += str;
        }
        encoded += '#';
        return encoded + combined;
    }

    vector<string> decode(string s) {
        if(s.empty()) {
            return {};
        }

        vector<int> sizes;
        int i = 0;
        while(s[i] != '#') {
            int j = i;
            while(s[j] != ',') {
                j++;
            }
            string size = s.substr(i, j-i+1);
            sizes.push_back(stoi(size));
            i = j + 1;
        }
        i++;

        vector<string> decoded;
        for(int& sz : sizes) {
            string str = s.substr(i, sz);
            decoded.push_back(str);
            i += sz;
        }

        return decoded;
    }
};
