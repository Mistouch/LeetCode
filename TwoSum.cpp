class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        unordered_map<int,int>mp;
        vector<int>v;
        for(int i=0;i<nums.size();i++)
        {
            mp[nums[i]]=i;
        }

        for(int i=0;i<nums.size();i++)
        {
            int need=target-nums[i];

            if(mp.find(need)!=mp.end() && mp[need]!=i)
            {
               v.push_back(i);
               v.push_back(mp[need]);
               break;
            }
        }
        return v;
    }
};
