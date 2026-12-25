class Solution {
public:
    int mostWordsFound(vector<string>& sentences) {
        
        int n = sentences.size();
        int cnt = 0;

        for(int i=0;i<n;i++){
            int temp = 0;
            for(int j=0;j<sentences[i].size();j++){
                if(sentences[i][j]==' ') temp++;
            }
            cnt = max(cnt,temp);
        }
        return cnt+1;
    }
};