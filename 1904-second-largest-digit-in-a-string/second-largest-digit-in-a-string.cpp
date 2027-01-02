class Solution {
public:
    int secondHighest(string s) {
        
        int first = -1;
        int second = -1;

        int n = s.size();

        for(int i=0;i<n;i++){

            if(s[i]>='0' && s[i]<='9'){
                int temp = s[i]-'0';

                if(temp>first){
                    second = first;
                    first = temp;
                }
                else if(second<temp && first>temp){
                    second = temp;
                }
            }
        }
        return second;
    }
};