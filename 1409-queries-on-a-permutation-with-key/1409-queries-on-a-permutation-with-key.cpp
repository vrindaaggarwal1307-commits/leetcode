class Solution {
public:
    vector<int> processQueries(vector<int>& queries, int m) {

        vector<int> perm;

        // Initialize permutation [1, 2, 3, ..., m]
        for (int i = 1; i <= m; i++) {
            perm.push_back(i);
        }

        vector<int> ans;

        for (int x : queries) {

            // Find position of x
            int idx = 0;

            while (perm[idx] != x) {
                idx++;
            }

            ans.push_back(idx);

            // Move x to the front
            perm.erase(perm.begin() + idx);
            perm.insert(perm.begin(), x);
        }

        return ans;
    }
};