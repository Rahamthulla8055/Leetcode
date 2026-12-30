class Solution {
public:
    string kthDistinct(vector<string>& a, int k) {
        unordered_map<string,int>mp;
        for(int i=0;i<a.size();i++){
            mp[a[i]]++;
        }
        int i=0;
        string s="";
        while(k!=0){
            if(i>=a.size()) return "";
            if(mp[a[i]]==1){
                k--;
                s=a[i];
            }
            i++;
        }
        return s;
    }
};