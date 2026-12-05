class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        int glen = g.size();
        int slen = s.size();
        sort(g.begin(),g.end());
        sort(s.begin(),s.end());
        int l = 0;
        int r = 0;
        int cnt = 0;
        while(l<glen && r<slen){
            int reqd = g[l];
            int size = s[r];
            if(size>=reqd){
                cnt++;
                l++;
                r++;
            }
            else{
                r++;
            }
        }
        return cnt;
    }
};