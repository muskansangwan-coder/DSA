class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        sort(nums.begin() , nums.end());

        int miss = 0 , twice = 0 , sum = 0 , n = nums.size();

        for(int i = 0; i < n; i++){
            sum += nums[i];
            if(i != 0 && nums[i] == nums[i-1])
                twice = nums[i];
        }

        miss = (n*(n+1)/2) - sum + twice;

        vector<int> ans = {twice , miss};
        return ans;
    }
};