class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) 
    {
        unordered_map<int, int> mp;

        // Count frequency
        for(int i = 0; i < nums.size(); i++)
        {
            mp[nums[i]]++;
        }

        // Store number and frequency
        vector<pair<int,int>> v;

        for(auto x : mp)
        {
            v.push_back({x.first, x.second});
        }

        // Sort according to frequency
        sort(v.begin(), v.end(), [](auto a, auto b)
        {
            return a.second > b.second;
        });

        // Get top k elements
        vector<int> ans;

        for(int i = 0; i < k; i++)
        {
            ans.push_back(v[i].first);
        }

        return ans;
    }
};