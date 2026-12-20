class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        unordered_map<int, int> mp;

        // Count frequency
        for (int i = 0; i < nums.size(); i++) {
            mp[nums[i]]++;
        }

        // Store frequency and number
        vector<pair<int, int>> v;

        for (auto it : mp) {
            v.push_back({it.second, it.first});
        }

        // Sort based on frequency
        sort(v.begin(), v.end());

        // Get top k frequent elements
        vector<int> ans;

        for (int i = v.size() - 1; i >= (int)v.size() - k; i--) {
            ans.push_back(v[i].second);
        }

        return ans;
    }
};