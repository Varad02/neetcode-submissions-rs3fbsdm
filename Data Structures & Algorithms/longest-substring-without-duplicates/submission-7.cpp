class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> freq;
        int ans = 0, l = 0;
        for (int i = 0; i < s.length(); i++) {
            freq[s[i]]++;
            while (l < i and freq[s[i]] == 2) {
                freq[s[l]]--;
                l++;
            }
            ans = max(ans, i - l + 1);
        }
        return ans;
    }
};
