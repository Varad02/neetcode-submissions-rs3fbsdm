class Solution {
   public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<vector<int>> freq(nums.size() + 1);
        unordered_map<int, int> um;
        for (auto num : nums) {
            um[num]++;
        }
        for (auto& [num, cnt] : um) freq[cnt].push_back(num);

        vector<int> ans;
        for (int i = nums.size(); i >= 0 && k > 0; i--) {
            while (k > 0 && !freq[i].size() == 0) {
                ans.push_back(freq[i].back());
                freq[i].pop_back();
                k--;
            }
        }
        return ans;
    }
};
