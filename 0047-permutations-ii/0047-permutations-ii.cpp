
class Solution {
public:
    vector<vector<int>> ans;
    
    void solve(vector<int>& nums, vector<int>& temp, vector<bool>& visited)
     {
        
        if (temp.size() == nums.size()) 
        {
            ans.push_back(temp);
            return;
        }

        for (int i = 0; i < nums.size(); i++) 
        {
            
            if (visited[i])
                continue;

            // Skip duplicates,
            if (i > 0 && nums[i] == nums[i-1] && !visited[i-1])
                continue;

            visited[i] = true;
            temp.push_back(nums[i]);

            solve(nums, temp, visited);

            // Backtracking
            temp.pop_back();
            visited[i] = false;
        }
    }

    vector<vector<int>> permuteUnique(vector<int>& nums) 
    {
        
        sort(nums.begin(), nums.end());

        vector<int> temp;
        vector<bool> visited(nums.size(), false);

        solve(nums, temp, visited);

        return ans;
    }
};
