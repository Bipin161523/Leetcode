class Solution {
public:
    void levelOrder(TreeNode* root,vector<long long>&v){
        queue<TreeNode*>q;
        q.push(root);
        while(q.size()>0){
            long long sum = 0;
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
    }
    long long kthLargestLevelSum(TreeNode* root, int k) {
        vector<long long>v;
        levelOrder(root,v);
        sort(v.begin(),v.end());
        int n = v.size();
        if(k>n)return -1;
        return v[n-k];
    }
};