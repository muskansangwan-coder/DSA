class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int count = 0 , maxOnes = 0;

        for(int num : nums){
            if(num) 
                count++;
            else
                count = 0;
            maxOnes = max(maxOnes,count);
        }

        return maxOnes;
    }
};