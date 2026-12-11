class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& o) {
        unordered_map<int,int>mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]=i;
        }
        for(int k=0;k<o.size();k++){
            int x=o[k][0];
            int y=o[k][1];
            nums[mp[x]]=y;
            mp[y]=mp[x];
            mp.erase(x);
        }
        return nums;
    }
};