class Solution {
public:
    int characterReplacement(string s, int k) {
        int ans = 0, j = 0, maxFreq = 0;
        unordered_map<char, int> freq;
        for (int i = 0; i < s.length(); i++) {
            freq[s[i]]++;
            maxFreq = max(freq[s[i]], maxFreq);
            while (i - j + 1 - maxFreq > k) {
                freq[s[j]]--;
                j++;
            }
            ans = max(ans, i - j + 1);
        }
        return ans;
    }
};
