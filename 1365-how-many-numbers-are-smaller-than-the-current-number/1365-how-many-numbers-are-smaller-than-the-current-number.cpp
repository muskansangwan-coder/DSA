class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        vector<int> ans;

        for(int num : nums){
            int count = 0;
            for(int num2 : nums){
                if(num2 < num)
                    count++;
            }
            ans.push_back(count);
        }

        return ans;
    }
};