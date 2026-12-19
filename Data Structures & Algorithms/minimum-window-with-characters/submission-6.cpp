class Solution {
   public:
    string minWindow(string s, string t) {
        unordered_map<char, int> mapT;
        for (auto ch : t) mapT[ch]++;
        int have = 0, need = mapT.size();
        int j = 0;
        unordered_map<char, int> mapS;
        pair<int, int> indices = {-1, -1};
        for (int i = 0; i < s.length(); i++) {
            mapS[s[i]]++;
            if (mapT.count(s[i]) and mapT[s[i]] == mapS[s[i]]) {
                have++;
            }
            while (have == need) {
                if (indices.first == -1 or indices.second - indices.first > i - j) {
                    indices = {j, i};
                }
                mapS[s[j]]--;
                if (mapT.count(s[j]) and mapT[s[j]] > mapS[s[j]]) {
                    have--;
                }
                j++;
            }
        }
        return indices.first == -1 ? "" : s.substr(indices.first, indices.second - indices.first + 1);
    }
};
