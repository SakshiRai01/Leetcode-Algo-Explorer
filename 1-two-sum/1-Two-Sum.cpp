class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> m;
        int rem = 0;
        vector<int> ans;
        for(int i = 0 ; i < nums.size() ; i++)
        {
            rem = target - nums[i];
            if(m.find(rem)!=m.end())
            {
                ans.push_back(i);
                ans.push_back(m[rem]);
            }
            m[nums[i]] = i;
        }
        return ans;
    }
};