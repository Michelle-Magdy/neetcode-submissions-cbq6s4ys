class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        int n = hand.size();
        if(n % groupSize != 0) return false;
        int nbuckets = n / groupSize;
        unordered_map<int,int> hash;
        priority_queue<int, vector<int>, greater<int>> pq;
        for(int i=0;i<n;i++){
            hash[hand[i]]++; 
        }
        for(auto& pair: hash){
            pq.push(pair.first);
        }
        while(!pq.empty()){
            int top = pq.top();
            for(int i =top;i<groupSize + top;i++){
                if (hash.find(i) == hash.end())
                    return false;
                if(--hash[i] == 0) {
                    if(i != pq.top())
                        return false;
                    pq.pop();
                }
            }
        }

        return true;
    }
};
