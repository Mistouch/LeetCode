class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {

        sort(nums.begin(),nums.end());

        vector<vector<int>>v;
        set<vector<int>>st;
        for(int i=0;i<nums.size();i++)
        {
            int x=nums[i];
            if(i>0 && x==nums[i-1]) continue;

            int j=i+1;
            int k=nums.size()-1;

            while(j<k)
            {
                int v=x+nums[j]+nums[k];
                if(v==0)
                {
                    st.insert({x,nums[j],nums[k]});
                    j++;
                    k--;
                    while(j<k && nums[j]==nums[j-1])j++;
                     while(j<k && nums[k]==nums[k+1])k--;

                }
                else if(v>0)
                {
                    k--;
                }
                else
                  j++;
            }
        }
        for(auto x: st)
        v.push_back(x);

        return v;

    }
};
