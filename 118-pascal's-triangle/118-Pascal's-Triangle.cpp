class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> ans;
        int i = 1;
        while(i<=numRows)
        {
            vector<int> temp;
            temp.push_back(1);
            int k = 1;
            for(int j = 1 ; j < i ; j++)
            {
                k *= (i-j);
                k /= j;
                temp.push_back(k);
            }
            ans.push_back(temp);
            i++;
        }
        return ans;
    }
};