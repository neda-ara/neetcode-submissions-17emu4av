class Solution {
   public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) {
            return false;
        }

        vector<int> hash(26, 0);
        for (int i = 0; i < s.length(); i++) {
            hash[s[i] - 'a']++;
            hash[t[i] - 'a']--;
        }
        for (int& f : hash) {
            if (f != 0) {
                return false;
            }
        }
        return true;
    }
};
