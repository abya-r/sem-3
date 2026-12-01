int minValue(struct Node *root) {
    // code here
    if (root->left == NULL)
        return root->data;
    return minValue(root->left);
}