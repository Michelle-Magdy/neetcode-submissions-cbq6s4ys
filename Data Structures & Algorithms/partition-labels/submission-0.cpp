class Solution {
public:
    vector<int> partitionLabels(string s) {
        int l= 0,r=0,n = s.size();
        unordered_map<char,pair<int,int>> mp;
        for(int i= 0;i<n;i++){
            mp[s[i]].first = min(mp[s[i]].first,i);
            mp[s[i]].second = max(mp[s[i]].second,i);
        }
        int end =0;
        vector<int> ans;
        while(r < n ){
            end = mp[s[r]].second;
            for(int i = l+1;i <= end;i++){
                end = max(end,mp[s[i]].second);
                r = i;
            }
            ans.push_back(r -l +1);
            l = ++r;
        }
        return ans;
    }
};
