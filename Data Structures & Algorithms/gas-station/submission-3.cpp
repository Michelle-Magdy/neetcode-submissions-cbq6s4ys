class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int sumGas=0;
        int sumCost = 0;
        int n = gas.size(),res =0;
        for(int i=0;i<n;i++){
            sumGas += gas[i];
            sumCost += cost[i];
        }
        if(sumGas < sumCost) return -1;
        int currGas =0;
        for(int i =0;i< n ;i++){
            int index = i ;
            currGas += gas[index];
            currGas -= cost[index];
            if(currGas < 0) {
                res = (i+1)%n;
                currGas = 0;
            }
        }
        return res;
    }
};
