class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) 
    {
        vector<int> ans;
        int cnt1 = 0 , cnt2 = 0;
        int ele1 = INT_MIN , ele2 = INT_MIN;

        for(int i = 0 ; i < nums.size() ; i++)
        {
            if(cnt1 == 0 && nums[i] != ele2)
            {
                cnt1++;
                ele1 = nums[i];
            }
            else if(cnt2 == 0 && nums[i] != ele1)
            {
                cnt2++;
                ele2 = nums[i];
            }
            else if(nums[i] == ele1)
            {
                cnt1++;
            }
            else if(nums[i] == ele2)
            {
                cnt2++;
            }
            else{
                cnt1--;
                cnt2--;
            }
        }

        int cntCheck1 = 0 , cntCheck2 = 0;
        for(int i = 0 ; i < nums.size() ; i++)
        {
            if(nums[i] == ele1)
            cntCheck1++;
            else if(nums[i] == ele2)
            cntCheck2++;
        }

        if(cntCheck1 > nums.size()/3)
        ans.push_back(ele1);

        if(cntCheck2 > nums.size()/3)
        ans.push_back(ele2);

        return ans; 
    }
};