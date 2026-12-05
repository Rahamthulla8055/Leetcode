class Solution {
public:
    bool isprime(int n){
        if(n==1) return false;
        int c=0;
        for(int i=2;i*i<=n;i++){
            if(n%i==0) c++;
        }
        if(c>0)  return false;
        return true;
    }
    int diagonalPrime(vector<vector<int>>& nums) {
        int s=0;
        for(int i=0;i<nums.size();i++){
            int x = nums[i][i];
            if(isprime(x))    s=max(s,x);
            int y = nums[i][nums.size()-i-1];
            if(isprime(y))    s=max(s,y);
        }
        return s;
    }
};