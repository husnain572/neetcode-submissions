class Solution {
   public:
    vector<int> getConcatenation(vector<int>& nums) {
        int n = nums.size();

        vector<int> res = nums;
        res.resize(2*n);
        for(int i=0;i<n;i++){
            res[n+i] = nums[i];
        }
        return res;
    }

};