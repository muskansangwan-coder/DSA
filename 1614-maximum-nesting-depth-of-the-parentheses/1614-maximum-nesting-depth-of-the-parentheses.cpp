class Solution {
public:
    int maxDepth(string s) {
        int maxi = 0 , open = 0;

        for(char ch : s){
            if(ch == '('){
                open++;
                maxi = max(maxi,open);
            }
            else if(ch == ')'){
                open--;
            }
        }
        return maxi;
    }
};