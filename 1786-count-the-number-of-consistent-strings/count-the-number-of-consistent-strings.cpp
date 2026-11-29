class Solution {
public:
    int countConsistentStrings(string allowed, vector<string>& words) {
        
        unordered_set<char>st;

        for(auto it : allowed){
            st.insert(it);
        }

        int n = words.size();
        int cnt = 0;

        for(int i=0;i<n;i++){
            for(int j=0;j<words[i].length();j++){
                if(st.count(words[i][j])==0) break;
                if(j==words[i].length()-1) cnt++;
            }
        }
        return cnt;
    }
};