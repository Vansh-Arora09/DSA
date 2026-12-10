class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mpp;
        for(int i=0;i<nums.size();i++){
            mpp[nums[i]] = i;
        }

        for(auto op: operations){
            int old = op[0];
            int neew = op[1];

            int idx = mpp[old];
            nums[idx] = neew;

            mpp.erase(old);
            mpp[neew] = idx;
        }
        return nums;
    }
};