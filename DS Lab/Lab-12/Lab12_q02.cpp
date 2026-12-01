// M-I: expected comp. (iterative):

bool search(struct Node* root, int key) {
    // code here
    bool present = false;

    while (root != NULL)
    {
        if (root->data == key)
        {
            present = true;
            break;
        } 
        else if (key > root->data)
            root = root->right;
        else
            root = root->left;
    }
    return present;
}


// M-II: recursive:

bool search(struct Node* root, int key) {
    // code here
    if (root==NULL) return false;
    if (root->data==key) return true;
    if (key > root->data) return search(root->right, key);
    else return search(root->left, key);
}