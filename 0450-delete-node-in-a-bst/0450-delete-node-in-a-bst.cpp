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
    TreeNode* getSucc(TreeNode* root){
        root = root->right;
        while(root && root->left!=nullptr){
            root=root->left;
        }
         return root;
    }
    TreeNode* deleteNode(TreeNode* root, int key) {
        if(root==NULL) return root;
        // if key is in left
        else if(key<root->val){
            root->left= deleteNode(root->left,key);
        }
        else if(key>root->val){
            root->right= deleteNode(root->right,key);
        }
        else{
            // if 0 child leaf node
            if(root->left ==NULL && root->right ==NULL){
                delete root;
                return nullptr;
            }
            // if have one child
            if(root->left==NULL ){
                TreeNode* tmp=root->right;
                delete root;
                return tmp;
            }
            if(root->right==NULL ){
                TreeNode* tmp=root->left;
                delete root;
                return tmp;
            }
            // when have 2 child
        TreeNode* tmp = getSucc(root);
        root->val = tmp->val;
        root->right= deleteNode(root->right,tmp->val);
        }
        return root;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna