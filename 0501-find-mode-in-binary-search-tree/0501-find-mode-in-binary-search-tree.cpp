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
    void inorder(TreeNode* root, int& mc , unordered_map<int,int>& mp , vector<int>& v){
        if(root==NULL){
            return ;
        }
        inorder(root->left ,mc,mp,v);
        int c = ++mp[root->val];
        if(c>mc){
            mc = c;
            v.clear();
            v.push_back(root->val);
        }else if(c==mc){
            v.push_back(root->val);
        }
        inorder(root->right, mc,mp,v);
    }
    vector<int> findMode(TreeNode* root) {
        unordered_map<int,int> mp;
        int mc = INT_MIN;
        vector<int> v;
        inorder(root,mc,mp,v);
        return v;
    }
};