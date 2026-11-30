/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    bool isSymmetric(TreeNode* root) {
        //Empty tree.
        if (root == nullptr) {
            return true;
        }
        //Otherwise, check that both nodes are symetrical.
        else return isMirror(root -> left, root -> right);
    }

private:
    //Function to assess whether two nodes are mirror of each other
    bool isMirror(TreeNode* leftNode, TreeNode* rightNode) {
        //Base case: a node pointing at nothing (symetric).
        if(leftNode == nullptr && rightNode == nullptr) {
            return true;
        }
        //If only one pointer is null, not symetric.
        else if (leftNode == nullptr || rightNode == nullptr) {
            return false;
        }
        //If they both hold the same value, check recursively in a mirror pattern: (left left with right right) and (left right with right left)
        else if (leftNode -> val == rightNode -> val) {
            return (isMirror(leftNode -> left, rightNode -> right) && isMirror(leftNode -> right, rightNode -> left));
        } else return false; //If the did not hold the same value
    }
};

