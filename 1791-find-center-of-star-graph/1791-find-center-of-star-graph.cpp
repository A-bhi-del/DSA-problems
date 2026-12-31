class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int ne = edges.size();

        vector<int>in_degree(ne + 2, 0);
        vector<int>out_degree(ne+2, 0);

        for(auto edge : edges){
            int u = edge[0];
            int v = edge[1];

            in_degree[v]++;
            out_degree[u]++;
        }


        for(int i = 0; i <= ne+1; i++){
        // cout<<in_degree[i]<<" "<<out_degree[i]<<endl;
            if(in_degree[i] + out_degree[i] == ne){
                return i;
            }
        }

        return -1;
    }
};