class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        
        int n = nums.size();
        int cnt = nums[0];
        vector<int>ans;
        ans.push_back(cnt);

        for(int i=1;i<n;i++){
            cnt+=nums[i];
            ans.push_back(cnt);
        }
        return ans;
    }
};