class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long fnum=INT_MIN,snum=INT_MIN;
        for( auto &i : nums){
            i=abs(i);
        }
        // for(int i=0;i<nums.size();i++){
        //     if(nums[i]>fnum){
        //         fnum=nums[i];
        //     }
        // }
        // for(int i=0;i<nums.size();i++){
        //     if(nums[i]> snum && nums[i]!=fnum){
        //         snum=nums[i];
        //     }

        // }
        // if (snum==INT_MIN){
        //     snum=fnum;
        // }

        sort(nums.begin(), nums.end());
        int n=nums.size();

        long long ans= 1ll*nums[n-1]*nums[n-2]*100000;
        return ans;

    }
};