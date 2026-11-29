class Solution {
public:
    TreeNode* InorderSuccessor(TreeNode* root){
        while(root != NULL && root->left != NULL){
            root = root->left;
        }
        return root;
    }
    TreeNode* deleteNode(TreeNode* root, int key) {
        if(root == NULL) return NULL;
        if(key < root->val){
            root->left = deleteNode(root->left, key);
        }
        else if(key > root->val){
            root->right = deleteNode(root->right,key);
        }
        else{
            // case : key == root
            if(root->left == NULL){
                TreeNode* temp = root->right;
                delete root;
                return temp;
            }
            else if(root->right == NULL){
                TreeNode* temp = root->left;
                delete root;
                return temp;
            }
            else{
                // Two child case -
                TreeNode* is = InorderSuccessor(root->right);
                root->val = is->val;
                root->right = deleteNode(root->right,is->val);
            }
        }
        return root;
    }
};