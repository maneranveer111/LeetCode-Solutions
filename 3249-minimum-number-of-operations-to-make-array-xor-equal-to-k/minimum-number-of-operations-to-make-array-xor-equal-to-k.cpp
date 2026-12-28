class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        int ans = 0;

        for(int i = 0; i < nums.size(); i++)
            ans ^= nums[i];
        
        ans ^= k;

        return std::popcount(static_cast<unsigned int>(ans));
    }
};