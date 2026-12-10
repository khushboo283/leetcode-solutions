class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=nums.size();
        unordered_map<int,int> mp;

        for(int i=0;i<n;i++){
            mp[nums[i]]=i;
        }

        for(auto &op:operations){
            int oldVal=op[0];
            int newVal=op[1];

            int idx=mp[oldVal];
            nums[idx]=newVal;

            mp.erase(oldVal);
            mp[newVal]=idx;
        }
        return nums;
    }
};