class Solution {
public:
    void nextPermutation(vector<int>& nums) 
    {
        int n = nums.size();
        int i = n - 2;

        // Step 1: Find breakpoint
        while(i >= 0)
        {
            if(nums[i] < nums[i+1])
                break;

            i--;
        }

        // Step 2: Find next greater element and swap
        if(i >= 0)
        {
            int j = n - 1;

            while(j > i)
            {
                if(nums[j] > nums[i])
                    break;

                j--;
            }

            swap(nums[i], nums[j]);
        }

        // Step 3: Reverse the remaining suffix
        reverse(nums.begin() + i + 1, nums.end());
    }
};