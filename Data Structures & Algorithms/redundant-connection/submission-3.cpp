class Solution {
    struct DSU{
        vector<int> parent, size;
        DSU(int n): parent(n),size(n,1){
            iota(parent.begin(),parent.end(),0);
        }

        int find(int x){
            while(parent[x] != x){
                parent[x] = parent[parent[x]];
                x = parent[x];
            }
            return x;
        }

        bool unite(int a,int b){
            a = find(a) ,b = find(b);
            if(a == b) return false;
            if(size[a] < size[b]) swap(a,b);
            parent[b] = a;
            size[a] += size[b];
            return true;

        }
    };
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        DSU dsu(edges.size() +1);
        for(auto& e : edges){
            if(!dsu.unite(e[0],e[1])) return {e[0],e[1]};
        }
        return {-1,-1};
    }
};
