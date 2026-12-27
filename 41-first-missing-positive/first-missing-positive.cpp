class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int i=0;
        for(;i<nums.size();i++){
            if(nums[i]==i+1) continue;
            if(1>nums[i]||nums[i]>nums.size()) continue;
            if(nums[nums[i]-1]==nums[i]) continue;
            swap(nums[i], nums[nums[i]-1]);
            i--;
        }
        for(i=0;i<nums.size();i++){
            if(nums[i]!=i+1) break;
        }
        return i+1;
    }
};