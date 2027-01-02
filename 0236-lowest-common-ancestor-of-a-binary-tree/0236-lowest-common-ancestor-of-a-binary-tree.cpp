
class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        // left me jake me leftN nikallo
        // right me jake rightN nikalo
        if(root==NULL)// base cond.
            return NULL;
        if(root==p || root==q)
        return root;
        TreeNode* leftN = lowestCommonAncestor(root->left,p,q);
        TreeNode* rightN = lowestCommonAncestor(root->right,p,q);

        if(leftN!=NULL && rightN!=NULL){
            return root;
        }

        else if(leftN!=NULL && rightN==NULL){
            return leftN;
        }
        else return rightN;
    }
};