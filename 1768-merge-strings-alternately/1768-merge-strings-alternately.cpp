class Solution {
public:
    string mergeAlternately(string a, string b) {
        string ans="";
        int l=0,r=0;
        while(l<a.size() and r<b.size()){
            ans+=a[l];
            l++;
            ans+=b[r];
            r++;
        }
        while(l<a.size()){
           ans+=a[l];
            l++; 
        }
        while(r<b.size()){
           ans+=b[r];
            r++; 
        }
        return ans;
    }
};