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
    TreeNode* createBinaryTree(vector<vector<int>>& descriptions) {

        unordered_map<int,TreeNode*>tree;
        unordered_set<int>childSet;
        for(int i=0;i<descriptions.size();i++){
            childSet.insert(descriptions[i][1]);
        if(tree.count(descriptions[i][0])==0){
            tree[descriptions[i][0]]=new TreeNode(descriptions[i][0]);
            
        }
        if(tree.count(descriptions[i][1])==0){
            tree[descriptions[i][1]]=new TreeNode(descriptions[i][1]);
        }
        struct TreeNode*parent=tree[descriptions[i][0]];
        if(descriptions[i][2]==1){
            parent->left=tree[descriptions[i][1]];

        }
        else{
            parent->right=tree[descriptions[i][1]];

        }


        }
        for(auto &p:tree){
            if(childSet.count(p.first)==0){
                return p.second;
            }
           
        }
         return nullptr;

        
    }
};