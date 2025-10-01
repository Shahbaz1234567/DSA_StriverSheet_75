// https://leetcode.com/problems/subtree-of-another-tree/description/

bool isSameTree(TreeNode* root, TreeNode* subRoot){
    if(root==NULL&&subRoot==NULL)return true;
    if(root==NULL||subRoot==NULL)return false;

    if(root->val!=subRoot->val)return false;

    return(isSameTree(root->left,subRoot->left)&&isSameTree(root->right,subRoot->right));
}
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
       if(root==NULL||subRoot==NULL)
        return root==subRoot;

        //  if(root==NULL&&subRoot==NULL)
        // return true;

        if(root->val==subRoot->val&&isSameTree(root,subRoot))return true;

        return (isSubtree(root->left,subRoot)||isSubtree(root->right,subRoot));


        /*
           
                bool isSubtree(TreeNode* root, TreeNode* subRoot) {
            // If subRoot is NULL, it's always a subtree (empty tree is a subtree of any tree)
            if(subRoot == NULL) 
                return true;
                
            // If root is NULL but subRoot isn't, subRoot can't be a subtree
            if(root == NULL) 
                return false;
                
            // Check if the trees match from current nodes
            if(isSameTree(root, subRoot)) 
                return true;
                
            // Recursively check left and right subtrees
            return isSubtree(root->left, subRoot) || isSubtree(root->right, subRoot);
        }
        
        */
    }