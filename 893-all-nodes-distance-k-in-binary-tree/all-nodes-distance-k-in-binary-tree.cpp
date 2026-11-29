class Solution {
public:
    unordered_map<TreeNode*, TreeNode*> parent;

    void dfs(TreeNode* root, TreeNode* par) {
        if(root == NULL) return;

        parent[root] = par;

        dfs(root->left, root);
        dfs(root->right, root);
    }

    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {

        dfs(root, NULL);

        queue<TreeNode*> q;
        unordered_set<TreeNode*> vis;

        q.push(target);
        vis.insert(target);

        int level = 0;

        while(!q.empty()) {

            int n = q.size();

            if(level == k) break;

            while(n--) {

                TreeNode* node = q.front();
                q.pop();

                if(node->left && !vis.count(node->left)) {
                    q.push(node->left);
                    vis.insert(node->left);
                }

                if(node->right && !vis.count(node->right)) {
                    q.push(node->right);
                    vis.insert(node->right);
                }

                if(parent[node] && !vis.count(parent[node])) {
                    q.push(parent[node]);
                    vis.insert(parent[node]);
                }
            }

            level++;
        }

        vector<int> ans;

        while(!q.empty()) {
            ans.push_back(q.front()->val);
            q.pop();
        }

        return ans;
    }
};