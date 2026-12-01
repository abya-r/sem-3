class Solution {
  public:
    vector<Node*> findPreSuc(Node* root, int key) {
        // code here
        Node *pre = nullptr;
        Node *suc = nullptr;
        Node *curr = root;

        while (curr)
        {
            if (curr->data < key)
            {
                pre = curr;

                // look for predecessor with greater value
                curr = curr->right;
            }
            else if (curr->data > key)
            {
                suc = curr;

                // look for successor with smaller value
                curr = curr->left;
            }
            else
            {
                if (curr->left)
                    pre = rightMost(curr->left);
                if (curr->right)
                    suc = leftMost(curr->right);
                break;
            }
        }

        return {pre, suc};
    }
    Node *rightMost(Node *node)
    {
        while (node->right)
            node = node->right;
        return node;
    }

    Node *leftMost(Node *node)
    {
        while (node->left)
            node = node->left;
        return node;
    }
};