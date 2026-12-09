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
int* postorderTraversal(struct TreeNode* root, int* returnSize) {
    int *arr=(int*)malloc(100*sizeof(int));
    int i=0;
    void postorder(struct TreeNode* root)
    {
        if(root==NULL)
        {
            return;
        }
        postorder(root->left);
        postorder(root->right);
        arr[i]=root->val;
        i++;
    }
    postorder(root);
    *returnSize=i;
    return arr;
}