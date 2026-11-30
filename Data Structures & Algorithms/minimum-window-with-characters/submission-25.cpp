class Solution {
   public:
    string minWindow(string s, string t) {
        int n1 = s.length(), n2 = t.length();
        if (n1 < n2) {
            return "";
        }

        unordered_map<char, int> tm, sm;
        for (char& c : t) {
            tm[c]++;
        }

        int startIdx = -1, min_len = INT_MAX, need = tm.size();
        int have = 0, l = 0;

        for (int r = 0; r < n1; r++) {
            char ch = s[r];
            sm[ch]++;

            if (sm[ch] == tm[ch]) {
                have++;
            }

            while (have == need) {
                if (r - l + 1 < min_len) {
                    startIdx = l;
                    min_len = r - l + 1;
                }

                sm[s[l]]--;
                if (sm[s[l]] < tm[s[l]]) {
                    have--;
                }
                l++;
            }
        }

        return startIdx == -1 ? "" : s.substr(startIdx, min_len);
    }
};
