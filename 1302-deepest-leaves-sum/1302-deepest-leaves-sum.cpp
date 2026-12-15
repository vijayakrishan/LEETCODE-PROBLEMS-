class Solution {
public:

    int deepest = 0;
    int sum = 0;

    void deep(TreeNode* root, int level)
    {
        if(root == nullptr)
            return;

        // Check leaf node
        if(root->left == nullptr && root->right == nullptr)
        {
            if(level > deepest)
            {
                deepest = level;
                sum = root->val;
            }
            else if(level == deepest)
            {
                sum += root->val;
            }
        }

        deep(root->left, level + 1);
        deep(root->right, level + 1);
    }

    int deepestLeavesSum(TreeNode* root) {

        deep(root, 1);

        return sum;
    }
};