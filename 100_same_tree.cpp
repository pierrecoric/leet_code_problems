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
    bool isSameTree(TreeNode* p, TreeNode* q) {
        //If both p and q point to nothing, they are the same tree (empty tree).
        if(p == nullptr && q == nullptr) {
            return true;
        }
        //But if only one of them points to nothing, they are different.
        else if (p == nullptr || q == nullptr) {
            return false;
        }
        //Otherwise, if the value is the same for the current node: 
        //ask the same questions about the left and right side of that tree.
        else if (p -> val == q -> val) {
            return (isSameTree(p -> right , q -> right) && isSameTree(p -> left, q -> left));
        }
        //If they don't hold the same value, the trees are different.
        else return false;
    }
};