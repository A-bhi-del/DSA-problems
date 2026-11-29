class Solution {
public:
    vector<int> rank;
    vector<int> parent;

    int find_parent(int node) {
        if (parent[node] == node) {
            return node;
        }

        return parent[node] = find_parent(parent[node]);
    }

    void connect(int u, int v) {
        int parent_u = find_parent(u);
        int parent_v = find_parent(v);

        if (rank[parent_u] > rank[parent_v]) {
            parent[parent_v] = parent_u;
        } else if (rank[parent_u] < rank[parent_v]) {
            parent[parent_u] = parent_v;
        } else {
            parent[parent_v] = parent_u;
            rank[parent_u]++;
        }
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
                                vector<vector<int>>& requests) {
        int nre = requests.size();
        vector<bool> ans(nre, false);

        parent.resize(n, 0);
        rank.resize(n, 0);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        int i = 0;

        for (auto arr : requests) {
            int u = arr[0];
            int v = arr[1];

            int parent_u = find_parent(u);
            int parent_v = find_parent(v);

            bool possible = true;

            if (parent_u != parent_v) {
                for (auto res : restrictions) {
                    int pa = find_parent(res[0]);
                    int pb = find_parent(res[1]);

                    if ((pa == parent_u && pb == parent_v) ||
                        (pa == parent_v && pb == parent_u)) {
                        possible = false;
                        break;
                    }
                }
            }

            if (possible) {
                ans[i] = true;
                connect(u, v);
            }

            i++;
        }

        return ans;
    }
};