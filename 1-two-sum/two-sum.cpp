class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        vector<int>ans;

        unordered_map<int, int>mpp;

        for(int i = 0; i < n; i++){
            int ele = nums[i];
            int diff = target - ele;

            if(mpp.find(diff) != mpp.end()){
                ans.push_back(mpp[diff]);
                ans.push_back(i);
                return ans;
            }
            mpp[ele] = i;
        }

        return {};
    }
};