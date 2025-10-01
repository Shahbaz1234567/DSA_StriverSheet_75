//https://leetcode.com/problems/binary-tree-maximum-path-sum/

int result(TreeNode* root,int &ans)//int result(TreeNode* root,int ans): this will getting WA
{
        if(root==NULL)return 0;
    int l=result(root->left,ans);
    int r=result(root->right,ans);

    int temp=max(max(l,r)+root->val,root->val);
    int res=max(temp,l+r+root->val);
    ans=max(res,ans);//it's store maximum path out of all path:  har bar path store karte jayenge jo max hoga usko return kar denge overall tree me se
    return temp;// it's return single path
}
    int maxPathSum(TreeNode* root) {
int ans=INT_MIN;

    result(root,ans);

    return ans;

    }