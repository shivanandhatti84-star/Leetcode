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
    int widthOfBinaryTree(TreeNode* root) {
        int ans=0;
        if(!root) return ans;
        queue<pair<TreeNode*,long long>> que;
        que.push({root,0});
        while(!que.empty()){
            int size=que.size();
            long long minl=que.front().second;
            int first,last;
            for(int i=0;i<size;i++){
                auto node=que.front().first;
                long long id=que.front().second-minl;
                que.pop();
                if(i==0) first=id;
                if(i==size-1) last=id;
                if(node->left) que.push({node->left,2*id+1});
                if(node->right) que.push({node->right,2*id+2});
            }
            ans=max(ans,last-first+1);

        }
        return ans;
    }
};