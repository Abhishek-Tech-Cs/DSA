class Solution {
public:
    vector<int>parent;
    vector<int>rank;
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        for(int i = 0; i < n; i++) parent.push_back(i);
        rank.resize(n, 0);
        for(int i = 0; i < edges.size(); i++){
            unite(edges[i][0], edges[i][1]);
        }
        return find(parent[source]) == find(parent[destination]);
    }
    int find(int x){
        if(x == parent[x]) return x;

        return parent[x] = find(parent[x]);
    }
    void unite(int x, int y){
        x = find(x);
        y = find(y);

        if(x == y) return;

        if(rank[x] > rank[y]) parent[y] = x;
        else if(rank[x] < rank[y]) parent[x] = y;
        else{
            parent[x] = y;
            rank[y]++;
        }
    }     
};