class Solution {
public:

    class DisJointSet {
        vector<int> parent, size;
        public:
            DisJointSet(int n) {
                size.assign(n + 1, 1);
                parent.assign(n + 1, 0);
                for(int i = 0; i <= n; i++) 
                    parent[i] = i;
            }

            int findUltParent(int node) {
                if(parent[node] == node)
                    return node;
                
                return parent[node] = findUltParent(parent[node]);
            }

            void unionBySize(int u, int v) {
                int ultPar_u = findUltParent(u);
                int ultPar_v = findUltParent(v);
                
                if(ultPar_u == ultPar_v)
                    return;
                
                if(size[ultPar_u] < size[ultPar_v]) {
                    parent[ultPar_u] = ultPar_v;
                    size[ultPar_v] += size[ultPar_u];
                }
                else{
                    parent[ultPar_v] = ultPar_u;
                    size[ultPar_u] += size[ultPar_v];
                }
            }
    };


    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        DisJointSet djs(n);
        vector<bool> ans;

        for(auto req : requests) {
            int ultPar_u = djs.findUltParent(req[0]);
            int ultPar_v = djs.findUltParent(req[1]);
            bool flag = true;

            if(ultPar_u != ultPar_v) {
                for(auto& res : restrictions) {
                    int res_u = djs.findUltParent(res[0]);
                    int res_v = djs.findUltParent(res[1]);

                    if((res_u == ultPar_u && res_v == ultPar_v) ||
                        (res_v == ultPar_u && res_u == ultPar_v)) {
                            flag = false;
                            break;
                        }
                }
            }

            if(flag) {
                djs.unionBySize(ultPar_u, ultPar_v);
                ans.push_back(true);
            }
            else
                ans.push_back(false);
        }

        return ans;
    }
};