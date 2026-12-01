// M-I (expected)

    int inOrderSuccessor(Node *root, Node *k) {
        // code here
        // Edge case: if tree or given node is NULL
        if (root == NULL || k == NULL)
            return -1;

        Node *suc = NULL; 

        // Traverse the BST
        while (root != NULL) {

            // If current node's value is <= target node,
            // then successor must be in right subtree
            if (root->data <= k->data)
            root = root->right;

            // If current node's value is greater than target,
            // this node can be a successor
            else {
                suc = root;       
                root = root->left; 
            }
        }

        // If no successor found
        if (suc == NULL)
            return -1;

        return suc->data;
    }

// M-II/recursive (naive)

