class Solution {
public:
    bool isprime(int n){
        if(n==1) return false;
        if(n<=3) return true;
        if(n%2==0 || n%3==0) return false;
        for(int i=5;i*i<=n;i+=6){
            if(n%i==0 || n%(i+2)==0) return false;
        }
        return true;
    }
    int maximumPrimeDifference(vector<int>& nums) {
        int x=0,y=101;
        for(int i=0;i<nums.size();i++){
            if(isprime(nums[i])){
                x=max(x,i);
                y=min(y,i);
            }
        }
        return abs(x-y);
    }
};