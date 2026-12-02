class Solution {
public:
    vector<int> parent;
    vector<long long> sum;
    
    int findParent(int nm) {
        if(parent[nm] == nm)
            return nm;
        return parent[nm] = findParent(parent[nm]);
    }

    void unionBySum(int a, int b) {
        int pa = findParent(a);
        int pb = findParent(b);

        if(pa == pb)
            return;
        parent[pa] = pb;
        sum[pb] += sum[pa];
    }

    vector<long long> maximumSegmentSum(vector<int>& nums, vector<int>& removeQueries) {
        int n = nums.size();
        parent.resize(n);
        sum.assign(n, 0);   

        for(int i = 0; i < n; i++)
            parent[i] = i;
        
        vector<bool> activate(n, false);
        vector<long long> ans(n, 0);
        long long maxSum = 0;

        for(int i = n - 1; i >= 0; i--) {
            ans[i] = maxSum;

            int idx = removeQueries[i];
            activate[idx] = true;
            sum[idx] = nums[idx];

            if(idx > 0 && activate[idx - 1])
                unionBySum(idx, idx - 1);
            if(idx < n - 1 && activate[idx + 1])
                unionBySum(idx, idx + 1);
            
            maxSum = max(maxSum, sum[findParent(idx)]);
        }

        return ans;
    }
};