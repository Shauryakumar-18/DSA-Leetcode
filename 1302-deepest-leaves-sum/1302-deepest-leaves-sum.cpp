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
    int deepestLeavesSum(TreeNode* root) {
        int depth=0;
        int maxdepth=0;
        int sum=0;

        fun(root,depth,maxdepth,sum);
        return sum;
        
    }


    void fun(TreeNode*root,int depth,int &maxdepth,int &sum){
        if(root==NULL){
            return;
        }
        if(root->left==NULL&&root->right==NULL){
              if(depth>maxdepth){
                
            maxdepth=max(depth,maxdepth);
            sum=root->val;
        }

        else if(depth==maxdepth){
            sum+=root->val;

        }

        }

        fun(root->left,depth+1,maxdepth,sum);
        fun(root->right,depth+1,maxdepth,sum);

      

        
    }
};