class Solution {
public:
    vector<int> decode(vector<int>& encoded, int first) {
        
        int n = encoded.size();
        vector<int>ans;
        ans.push_back(first);

        for(auto it : encoded){
            ans.push_back(it^ans.back());
        }
        return ans;
    }
};