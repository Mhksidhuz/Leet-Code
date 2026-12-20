class Solution {
public:

    int maxi_width(vector<vector<int>>&points,int n,int m){

        int max_width_diff=0;
        
        for(int i=0;i<n-1;i++){
            int first=points[i][0];
            int second=points[i+1][0];
            max_width_diff=max(max_width_diff,second-first);
        }
        return max_width_diff;
    }

    int maxWidthOfVerticalArea(vector<vector<int>>& points) {
        int n=points.size();
        int m=points[0].size();
        sort(points.begin(),points.end());
        return maxi_width(points,n,m);        
    }
};