// iterative (write):

    Node* insert(Node* root, int key) {
        // code  here
        Node *temp = new Node(key);

        // If tree is empty
        if (root == nullptr)
        {
            return temp;
        }

        // Find the node who is going to
        // have the new node as its child
        Node *curr = root;
        while (curr != nullptr)
        {
            if (curr->data == key)
            {
                return root;
            }
            else if (curr->data > key && curr->left != nullptr)
            {
                curr = curr->left;
            }
            else if (curr->data < key && curr->right != nullptr)
            {
                curr = curr->right;
            }
            else
                break;
        }

        // If key is smaller, make it left
        // child, else right child
        if (curr->data > key)
        {
            curr->left = temp;
        }
        else
        {
            curr->right = temp;
        }
        return root;
    }

// M-II: recursive

    Node* insert(Node* root, int key) {
        // code  here
        if (root==nullptr)
            return new Node(key);
        if (key == root->data)
            return root;
        if (key < root->data)
            root->left = insert(root->left, key);
        else
            root->right = insert(root->right, key);
        return root;
    }