class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int n = gas.size();
        int curr = 0;
        if(n==1){
            if(gas[0]>=cost[0]){return 0;}
        }
        for(int i=0; i<n; i++){
            if(gas[i]<=cost[i] ) continue;
            bool sk = false;
            curr = gas[i];
            for(int j=0;j<n-1;j++){
                curr += gas[(i+j+1)%n] - cost[(i+j)%n];
                if(curr<cost[(i+j+1)%n]) {curr =0; sk=true; break;}
            }
            if (sk==true) continue;
            if (curr>=cost[(i+n-1)%n]) return i; 
        }
        return -1;
    }
};