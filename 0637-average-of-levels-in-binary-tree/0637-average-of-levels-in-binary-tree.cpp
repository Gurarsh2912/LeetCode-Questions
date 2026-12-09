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
    vector<double> averageOfLevels(TreeNode* root) {
        vector<double> ans;
        queue<TreeNode*> q;
        if(!root) return {};
        q.push(root);
        while(q.size()>0){
            int size = q.size();
            vector<int> temp;

            for(int i = 0; i<size; i++){
                TreeNode* node = q.front();
                q.pop();

                temp.push_back(node->val);

                if(node->left) q.push(node->left);
                if(node->right) q.push(node->right);
            }
            double avg = 0;
            for(double x : temp){
                avg+=x;
            }
            avg = avg/temp.size();
            ans.push_back(avg);
        }

        return ans;
    }
};