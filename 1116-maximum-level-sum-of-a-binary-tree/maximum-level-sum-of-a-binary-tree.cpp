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
    int maxLevelSum(TreeNode* root) {
        vector<int>v;
        queue<TreeNode*>q;
        q.push(root);
        while(!q.empty()){
            int sum = 0;
            int n = q.size();
            for(int i=0;i<n;i++){
                TreeNode* tem = q.front();
                q.pop();
                sum += tem->val;
                if(tem->left){
                    q.push(tem->left);
                }
                if(tem->right){
                    q.push(tem->right);
                }
            }
            v.push_back(sum);
        }
        int mx = *max_element(v.begin(),v.end());
        int idx  = 0;
        for(int i = 0;i<v.size();i++){
            if(v[i]==mx){
                idx = i;
                break;
            }
        }
        return idx+1;
    }
};