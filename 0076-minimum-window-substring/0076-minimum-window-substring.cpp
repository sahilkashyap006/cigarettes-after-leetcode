
class Solution {
public:
    string minWindow(string s, string t) {

        if (s.length() < t.length()) return "";

        vector<int> mp(128, 0);

        for (int i = 0; i < t.length(); i++) {
            mp[t[i]]++;
        }

        int left = 0;
        int start = 0;
        int minLen = INT_MAX;
        int required = t.length();

        for (int right = 0; right < s.length(); right++) {

            if (mp[s[right]] > 0) {
                required--;
            }

            mp[s[right]]--;

            while (required == 0) {

                if (right - left + 1 < minLen) {
                    minLen = right - left + 1;
                    start = left;
                }

                mp[s[left]]++;

                if (mp[s[left]] > 0) {
                    required++;
                }

                left++;
            }
        }

        if (minLen == INT_MAX) return "";

        return s.substr(start, minLen);
    }
};
