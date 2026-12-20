class Solution {
public:

    void dfs(TreeNode* root, vector<int>& ans) {

        if(root == NULL)
            return;

        if(root->left == NULL && root->right == NULL) {
            ans.push_back(root->val);
        }

        dfs(root->left, ans);
        dfs(root->right, ans);
    }

    bool leafSimilar(TreeNode* root1, TreeNode* root2) {

        vector<int> a;
        vector<int> b;

        dfs(root1, a);
        dfs(root2, b);

        return a == b;
    }
};