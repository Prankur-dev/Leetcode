
class Solution {
public:
    int n;
    TreeNode* solve(vector<int>& inorder, vector<int>& postorder,int &idx,int start,int end){
        // Base condition
        if(start>end){
            return NULL;
        }
        int rootval = postorder[idx];
        int i=0;
        for(;i<n;i++){
            if(rootval == inorder[i]){
                break;
            }
        }
        idx--;
        TreeNode* root =new TreeNode(rootval);
        root->right = solve(inorder,postorder,idx,i+1,end);
        root->left = solve(inorder,postorder,idx,start,i-1);

        return root;

    }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
         n= inorder.size();
        int idx = n-1;
        return solve(inorder,postorder,idx,0,n-1);
    }
};