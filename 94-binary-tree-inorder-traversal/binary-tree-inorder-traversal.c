int* inorderTraversal(struct TreeNode* root, int* returnSize)
{
    int *arr = (int*)malloc(100 * sizeof(int));
    int i = 0;

    void inorder(struct TreeNode* root)
    {
        if(root == NULL)
            return;

        inorder(root->left);

        arr[i] = root->val;
        i++;

        inorder(root->right);
    }

    inorder(root);

    *returnSize = i;

    return arr;
}