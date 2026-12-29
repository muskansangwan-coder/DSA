class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        vector<int> freq;
        int count = 1;
        sort(arr.begin(), arr.end());

        for (int i = 0; i < arr.size(); i++) {
            if (i + 1 == arr.size()) {
                freq.push_back(count);
                break;
            }
            if (arr[i] == arr[i + 1]) {
                count++;
            } else {
                freq.push_back(count);
                count = 1;
            }
        }

        sort(freq.begin(), freq.end());
        for (int i = 0; i < (freq.size() - 1); i++) {
            if (freq[i] == freq[i + 1])
                return false;
        }
        return true;
    }
};