class Solution {
public:
    bool validateBinaryTreeNodes(int n, vector<int>& leftChild, vector<int>& rightChild) {
        vector<int> vis(n, false);
        vector<int> indegree(n, 0);

        for(int i = 0; i < n; i++){
            if(leftChild[i] != -1)
                indegree[leftChild[i]]++;

            if(rightChild[i] != -1)
                indegree[rightChild[i]]++;
        }

        int root = -1;

        for(int i = 0; i < n; i++){
            if(indegree[i] == 0){
                if(root != -1) return false;
                root = i;
            }
            else if(indegree[i] > 1){
                return false;
            }
        }

        if(root == -1) return false;

        queue<int> q;
        q.push(root);
        vis[root] = true;

        int count = 0;

        while(!q.empty()){
            int node = q.front();
            q.pop();
            count++;

            int lc = leftChild[node];
            int rc = rightChild[node];

            if(lc != -1){
                if(vis[lc]) return false;

                vis[lc] = true;
                q.push(lc);
            }

            if(rc != -1){
                if(vis[rc]) return false;

                vis[rc] = true;
                q.push(rc);
            }
        }

        return count == n;
    }
};