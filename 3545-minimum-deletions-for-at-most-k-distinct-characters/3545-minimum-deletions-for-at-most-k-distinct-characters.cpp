
class Solution {
public:
    int minDeletion(string s, int k) {

        unordered_map<char, int> mp;

        for (char ch : s) {
            mp[ch]++;
        }

        if (mp.size() <= k) {
            return 0;
        }

        vector<int> freq;

        for (auto it : mp) {
            freq.push_back(it.second);
        }

        sort(freq.begin(), freq.end());

        int ans = 0;

        int removeCount = freq.size() - k;

        for (int i = 0; i < removeCount; i++) {
            ans += freq[i];
        }

        return ans;
    }
};
