class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> res;
        sort(nums.begin(),nums.end());
        int n = nums.size();
        for(int i=0;i<n;i++){
            int k=i+1;
            int j=n-1;

            if(i>0 && nums[i]==nums[i-1]) continue;
            while(k<j){
                long long sum = nums[i]+nums[k]+nums[j];

                if(sum==0){
                    res.push_back({nums[i],nums[k],nums[j]});
                    k++,j--;

                    while(k<j && nums[k]==nums[k-1]) k++;
                    while(k<j && nums[j]==nums[j+1]) j--;
                }
                else if(sum<0) k++;
                else j--;
            }
        }
        return res;
    }
};