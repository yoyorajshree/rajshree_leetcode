class Solution {
public:
    int countKDifference(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        int count=0;

        for(int i=0;i<nums.size();i++)
        {
            mp[nums[i]]++;
        }

        for(int i=0;i<nums.size();i++)
        {
            count+=mp[nums[i]+k];
            if(k!=0)
            count+=mp[nums[i]-k];
        }
        return count/2;
    }
};