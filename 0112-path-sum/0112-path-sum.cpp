/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:

bool pathsum(TreeNode*root,int n,int sum)
{
    if(root==nullptr) return false;
     sum+=root->val;
     if(root->left==nullptr&&root->right==nullptr) 
     {
        if(sum==n) return true;
     }
     if(pathsum(root->left,n,sum))
     return true;
     if(pathsum(root->right,n,sum))
     return true;
     return false;
}
    bool hasPathSum(TreeNode* root, int targetSum) {
        if(root==nullptr) return false;
         int n=targetSum;
        int sum=0;
        return pathsum(root,n,sum);
    }
};