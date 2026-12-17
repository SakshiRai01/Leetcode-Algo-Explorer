class Solution {
public:
    int longestConsecutive(vector<int>& nums) 
    {
        int cnt = 0 , ans = 0;
        int n = nums.size();
        unordered_set<int> st;
        for(int i : nums)
        {
            st.insert(i);
        }

        for(int it : st)
        {
            if(st.find(it-1) == st.end())
            {
                cnt = 1;
                int x = it;
                while(st.find(x+1) != st.end())
                {
                    cnt++;
                    x++;
                }
                ans = max(ans,cnt);
            }
        }
        return ans;
    }
};