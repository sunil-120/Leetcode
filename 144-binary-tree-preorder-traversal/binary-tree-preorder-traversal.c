/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* preorderTraversal(struct TreeNode* root, int* returnSize) {
    int *arr=(int*)malloc(100*sizeof(int));
    int i=0;
    void preorder(struct TreeNode* root)
    {
        if(root==NULL)
        {
            return;
        }
        arr[i]=root->val;
        i++;
        preorder(root->left);
        preorder(root->right);
    }
    preorder(root);
    *returnSize=i;
    return arr;

}