
class Solution {
public:

    TreeNode* solve(vector<int>& preorder, vector<int>& inorder,int &idx,int start, int end){
        if(start>end){ // Base Condition
            return NULL;
        }

        int rootval = preorder[idx];
        int i=start;
        for(;i<=end;i++){
            if(rootval == inorder[i]){
                break;
            }
        }
        idx++;
        TreeNode* root = new TreeNode(rootval);
        root->left = solve(preorder,inorder,idx,start,i-1);// left child
        root->right =  solve(preorder,inorder,idx,i+1,end);// right child

        return root;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        // preorder first value is root
        // root ko inorder me find kro 
        // inorder me root ke left LC honge
        // root ke right inorder me vo root ke RC honge

        int n= preorder.size();
        int idx=0;
        return solve(preorder,inorder,idx,0,n-1);
    }
};