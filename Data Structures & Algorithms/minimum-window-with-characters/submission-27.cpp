class Solution {
   public:
    string minWindow(string s, string t) {
        int n1 = s.length(), n2 = t.length();
        if (n1 < n2) {
            return "";
        }

        unordered_map<char, int> tMap, sMap;
        for (char& c : t) {
            tMap[c]++;
        }

        int startIdx = -1, min_len = INT_MAX, l = 0, have = 0, need = tMap.size();

        for (int r = 0; r < n1; r++) {
            char ch = s[r];
            sMap[ch]++;

            if (sMap[ch] == tMap[ch]) {
                have++;
            }

            while (have == need) {
                if (min_len > r - l + 1) {
                    startIdx = l;
                    min_len = r - l + 1;
                }
                sMap[s[l]]--;
                if(sMap[s[l]] + 1 == tMap[s[l]]) {
                    have--;
                }
                l++;
            }
        }

        return startIdx == -1 ? "" : s.substr(startIdx, min_len);
    }
};
