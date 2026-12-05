class Solution {
public:
    vector<int>parent;
    vector<int>rank;
    int extraCables = 0;
    int makeConnected(int n, vector<vector<int>>& connections) {
        parent.resize(n);
        rank.resize(n, 0);
        for(int i = 0; i < n; i++) parent[i] = i;

        for(int i = 0; i < connections.size(); i++){
            Union(connections[i][0], connections[i][1]);
        }

        for(auto i : parent) cout<<i<<" ";

        int groups = 0;
        for(int i = 0; i < n; i++) if(parent[i] == i) groups++;

        if(groups - 1 > extraCables) return -1;
        return groups - 1;
    }
    int find(int i){
        if(i == parent[i]) return i;

        return parent[i] = find(parent[i]); 
    }
    void Union(int x, int y){
        int parent_x = find(x);
        int parent_y = find(y);

        if(parent_x == parent_y){
            extraCables++;
            return ;
        }

        if(rank[parent_x] > rank[parent_y]){
            parent[parent_y] = parent_x; 
        }else if(rank[parent_x] < rank[parent_y]){
            parent[parent_x] = parent_y;
        }else{
            parent[parent_x] = parent_y;
            rank[parent_y]++;
        }
    }
};