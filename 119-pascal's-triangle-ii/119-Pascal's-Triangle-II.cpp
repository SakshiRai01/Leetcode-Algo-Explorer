class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<int> ans;
        ans.push_back(1);
        long long k = 1;

        for(int i = 1 ; i <= rowIndex ; i++)
        {
            k *= (rowIndex - i + 1);
            k /= i;
            ans.push_back(k);
        }

        return ans;
    }
};