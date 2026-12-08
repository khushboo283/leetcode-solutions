class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long total=0;

        for(int i=0;i<n;i++){
            total+=nums[i];
        }

        long long left=0;
        long long mini=LLONG_MAX;
        int ans=0;

        for(int i=0;i<n;i++){
            left+=nums[i];
            long long a=left/(i+1);
            long long b=0;

            if(i!=n-1){
                b=(total-left)/(n-i-1);
            }

            long long diff=abs(a-b);

            if(diff<mini){
                mini=diff;
                ans=i;
            }
        }
        return ans;
    }
};