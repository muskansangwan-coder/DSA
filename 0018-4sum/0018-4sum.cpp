class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        vector<vector<int>> ans;
        int n = nums.size();

        sort(nums.begin() , nums.end());

        for(int i = 0; i < n; i++){
            // Skip duplicates
            if(i > 0 && nums[i] == nums[i-1])
                continue;
            for(int j = i+1; j < n; j++){
                // Skip duplicates
                if(j > i+1 && nums[j] == nums[j-1])
                    continue;

                long long sum = (long long)target - (long long)nums[i] - (long long)nums[j];
                int start = j + 1 , end = n - 1;

                while(start < end){
                    long long check = (long long)nums[start] + (long long)nums[end];

                    if(check > sum)
                        end--;
                    else if(check < sum)
                        start++;
                    else{
                        ans.push_back({nums[i] , nums[j] , nums[start] , nums[end]});

                        // Skip duplicates
                        while(start < end && nums[start] == nums[start+1])
                            start++;
                        while(start < end && nums[end] == nums[end-1])
                            end--;

                        start++;
                        end--;
                    }
                }
            }
        }

        return ans;
    }
};