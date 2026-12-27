class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> current(101, 0);
        vector<int> ans;

        for (int value : bulbs) {
            current[value] ^= 1; // Flips 0 to 1 and 1 to 0
        }

        for (int i = 1; i < 101; i++) {
            if (current[i] == 1) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};