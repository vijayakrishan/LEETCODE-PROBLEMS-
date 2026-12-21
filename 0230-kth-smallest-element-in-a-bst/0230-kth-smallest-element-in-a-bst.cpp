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
void push(TreeNode*root,priority_queue<int,vector<int>,greater<int>>&min_heap)
{
    if(root==nullptr)
    return;
    push(root->left,min_heap);
    min_heap.push(root->val);
    push(root->right,min_heap);
}
    int kthSmallest(TreeNode* root, int k) {
       priority_queue<int,vector<int>,greater<int>>min_heap;
       push(root,min_heap);
       int cnt=0;
        
      while(k-- >1)
      {
        min_heap.pop();
      }
      return min_heap.top();
    }
};