class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<int,int>mp;
        vector<int>a;
        for(int i=0;i<s.size();i++){
            mp[s[i]]++;
        }
        for(auto i:mp){
            a.push_back(i.second);
        }
        sort(a.begin(),a.end());
        int c=0,i=0;
        int n = a.size();
        while(n>k){
            c+=a[i];
            i++;
            n--;
        }
        return c;
    }
};