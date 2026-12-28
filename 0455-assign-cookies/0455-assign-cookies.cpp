class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        if(g.size()==0 || s.size()==0) return 0;
        int gsize = g.size();
        int ssize = s.size();
        sort(g.begin(),g.end());
        sort(s.begin(),s.end());
        int gi = 0;
        int si = 0;
        while(gi<gsize && si<ssize)
        {
            if(s[si]>=g[gi])
            {
                gi++;
                
            }
            si++;
        }
        return gi;
    }
};