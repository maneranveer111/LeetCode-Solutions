class Solution {
public:
    int shelfWidth;
    vector<vector<int>> books;

    vector<int> memo;

    int helper(int idx) {
        if(idx >= books.size())
            return 0;

        if(memo[idx] != -1)
            return memo[idx];
        
        int currHeight = 0, currWidth = 0, ans = INT_MAX;

        for(int j = idx; j < books.size(); j++) {
            currHeight = max(currHeight, books[j][1]);
            currWidth += books[j][0];

            if(currWidth > shelfWidth)
                break;
            
            ans = min(ans, currHeight + helper(j + 1));
        }

        return memo[idx] = ans;
    }

    int minHeightShelves(vector<vector<int>>& books, int shelfWidth) {
        this->shelfWidth = shelfWidth;
        this->books = books;  
        memo.assign(books.size(), -1); 

        return helper(0);
    }
};