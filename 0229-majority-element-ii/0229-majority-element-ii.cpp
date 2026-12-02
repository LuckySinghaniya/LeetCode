class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int count1=1;
        vector<int>ans;
        for(int i=1;i<nums.size();i++){
            if(nums[i]==nums[i-1]) count1++;
            else{
                if(count1>nums.size()/3) ans.push_back(nums[i-1]);
                count1=1;
            }
        }
        if(count1>nums.size()/3) ans.push_back(nums[nums.size()-1]);
        return ans;
    }
};