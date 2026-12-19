class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        double sum=0;
        for(int i=0; i<nums.size(); i++){
            int mini=INT_MAX,maxi=INT_MIN;
            for(int j=i; j<nums.size(); j++){
                mini=min(mini,nums[j]);
                maxi=max(maxi,nums[j]);
                sum+=(double)maxi/mini;
            }
        }
        return sum;
    }
};