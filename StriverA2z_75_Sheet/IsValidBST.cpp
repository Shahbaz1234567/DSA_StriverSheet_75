//https://leetcode.com/problems/validate-binary-search-tree/description/

bool Isvalid(TreeNode* root, int MIN,int MAX){
    if(root==NULL)return true;
  if(root->left==NULL&&root->right==NULL)return true;

if(root->val<=MIN||root->val>=MAX)return false;

    if(Isvalid(root->left,MIN,root->val)&&Isvalid(root->right,root->val,MAX)) return true; 

    return false;
}
    bool isValidBST(TreeNode* root) {
      return  Isvalid(root, INT_MIN,INT_MAX);
    }