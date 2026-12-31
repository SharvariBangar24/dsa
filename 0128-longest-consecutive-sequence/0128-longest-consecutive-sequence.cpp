/***       OG APPROACH
class Solution {
public:
    int longestConsecutive(vector<int>& nums) 
    {
        if(nums.empty())
            return 0;

        sort(nums.begin(), nums.end());

        int len = 1;
        int maxLen = 1;

        for(int i = 1; i < nums.size(); i++)
        {
            if(nums[i] == nums[i-1])
                continue;

            if(nums[i] == nums[i-1] + 1)
            {
                len++;
            }
            else
            {
                len = 1;
            }

            maxLen = max(maxLen, len);
        }

        return maxLen;
    }
};
***/

class Solution {
public:
    int longestConsecutive(vector<int>& nums) 
    {
        unordered_set<int> st(nums.begin(), nums.end());

        int maxLen = 0;

        for(int num : st)
        {
            if(st.find(num - 1) == st.end())
            {
                int len = 1;

                while(st.find(num + len) != st.end())
                {
                    len++;
                }

                maxLen = max(maxLen, len);
            }
        }

        return maxLen;
    }
};