class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int> diff(n+1,0);
        for(int i=0; i<n; i++){
            if(lights[i]>0){
                int j = max(0, i-lights[i]);
                int l= min(n, i+lights[i]+1);
                diff[j]+=1;
                diff[l]-=1;
            }
        }
        int sum=0;
        int count = 0;
        int total = 0;
        for(int i=0; i<n; i++){
            sum+=diff[i];
            if(sum==0) count++;
            if(sum>0){
                if(count>0){
                    total+=(count+2)/3;
                    count=0;
                }
            }
        }
        if(count>0){total+=(count+2)/3;}
        return total;
    }
};