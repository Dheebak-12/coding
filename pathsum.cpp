
class Solution {
public:
    unordered_map<long long, int> mp;

    int dfs(TreeNode* root, long long currSum, int targetSum) {

        if (root == nullptr) {
            return 0;
        }

        currSum += root->val;

        int count = 0;

        if (currSum == targetSum) {
            count++;
        }

        if (mp.find(currSum - targetSum) != mp.end()) {
            count += mp[currSum - targetSum];
        }

        mp[currSum]++;

        count += dfs(root->left, currSum, targetSum);
        count += dfs(root->right, currSum, targetSum);

        mp[currSum]--;

        return count;
    }

    int pathSum(TreeNode* root, int targetSum) {

        mp.clear();

        return dfs(root, 0, targetSum);
    }
};
