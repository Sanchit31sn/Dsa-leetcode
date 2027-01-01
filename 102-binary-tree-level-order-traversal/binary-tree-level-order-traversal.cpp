class Solution {
public:

    int level(TreeNode* root) {
        if(root == NULL) return 0;

        return 1 + max(level(root->left),
                       level(root->right));
    }

    void nthOrder(TreeNode* root, int curr,
                  int levels, vector<int>& v) {

        if(root == NULL) return;

        if(curr == levels) {
            v.push_back(root->val);
            return;
        }

        nthOrder(root->left, curr+1, levels, v);

        nthOrder(root->right, curr+1, levels, v);
    }

    void lOrder(TreeNode* root, vector<vector<int>>& ans) {

        int n = level(root);

        for(int i = 0; i < n; i++) {

            vector<int> v;

            nthOrder(root, 0, i, v);

            ans.push_back(v);
        }
    }

    vector<vector<int>> levelOrder(TreeNode* root) {

        vector<vector<int>> ans;

        lOrder(root, ans);

        return ans;
    }
};