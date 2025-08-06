class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
       int n = nums.size();
        int ans = INT_MAX;
        sort(nums.begin(),nums.end());
        int res=0;
        for(int i=0; i<n-2; i++){

            int x=i+1;
            int y=n-1;

            while(x<y)
            {
               int sum= nums[i] +nums[x]+nums[y];
               int dif=abs(target-sum);

               if(dif==0) return sum;

               else if(dif>ans)
               {
                  if(sum>target)
                     y--;
                    else
                    x++;
               }
               else
               {
                 res=sum;
                 ans=dif;
                 if(sum>target)y--;
                 else
                 x++;

               }

            }


        }
        return res;
    }
};
