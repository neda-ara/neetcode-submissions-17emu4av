class Solution {
   public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> groups;

        unordered_map<string, vector<string>> groupsByKey;

        for (string& str : strs) {
            string key;
            vector<int> hash(26, 0);
            for (char& c : str) {
                hash[c - 'a']++;
            }
            for (int& f : hash) {
                key += to_string(f);
                key += ',';
            }
            groupsByKey[key].push_back(str);
        }

        for (auto& [key, anagrams] : groupsByKey) {
            groups.push_back(anagrams);
        }

        return groups;
    }
};
