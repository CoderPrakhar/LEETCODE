class Solution {
public:
    int thirdMax(vector<int>& nums) {
        sort(nums.begin() , nums.end());
        int c = 0;
        int maxi = nums.back();
        for(int i=nums.size()-1 ;i>=0 ;i--){
            if(i == nums.size()-1 || nums[i+1]!=nums[i]){
                c++;
            }
            if( c==3 ){
                return nums[i];
            }
        }
        return maxi;
    }
};