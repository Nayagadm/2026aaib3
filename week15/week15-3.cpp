//week15-3.cpp 付費隱藏的學習計畫 Binary Tree
// LeetCode 104. Maximum Depth of Binary Tree 找到 tree 有幾層
class Solution{
public:
    //可用【函式呼叫函示】來解這題
    int maxDepth(TreeNode* root){
        if(root == nullptr) return 0;
        // 左邊沒有、右邊沒有,只有我自己【孤單一人】 return 1
        if(root->left == nullptr && root->right == nullptr) return 1;
        int left = maxDepth(root->left),right = maxDepth(root->right);
        return max(left,right) + 1;//左右都【函式呼叫函式】找最大的層數，再加  我自己一層

    }
};
//把綠色的(資料結構的)註解選起來,Ctrl-剪下,Ctrl-v 貼到後面,不要擋到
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
