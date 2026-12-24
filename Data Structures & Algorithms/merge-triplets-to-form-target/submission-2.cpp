class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target) {
        int n = triplets.size();
        vector<int> tripIndexes(3,-1);
        vector<vector<int>> ntriplets;
        for(int i =0;i<n;i++){
            bool ok = true;
            for(int j =0;j<3;j++){
                int t = target[j];
                if(triplets[i][j] > t){
                    ok = false;
                    break;
                }
            }
            if(ok) ntriplets.push_back(triplets[i]);
        }

        for(int j =0;j<3;j++){
            int t = target[j];
            for(int i =0;i<ntriplets.size();i++){
                if(ntriplets[i][j] == t){
                    tripIndexes[j] = i;
                    break;
                }
            }
        }
        
        for(int i=0;i<3;i++){
            if(tripIndexes[i] == -1) return false;
        }
        
        return true;

    }
};
