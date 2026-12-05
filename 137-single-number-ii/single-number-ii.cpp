class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ans = 0;
        for(int i = 0; i <= 31; i++) {
            int tmp = (1 << i);
            int zeros = 0;
            int ones = 0;

            for(int val : nums) {
                if((val & tmp) == 0)
                    zeros++;
                else
                    ones++;
            }

            if(ones % 3 == 1) 
                ans = (ans | (tmp));
        }
        
        return ans;
    }

};