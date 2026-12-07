class Solution {
public:
    bool isprime(int n){
        if(n==1) return false;
        if(n<=3) return true;
        if(n%2==0 || n%3==0)    return false;
        for(int i=5;i*i<=n;i+=6){
            if(n%i==0 || n%(i+2)==0)  return false;
        }
        return true;
    }
    vector<int> closestPrimes(int left, int right) {
        vector<int>a={-1,-1};
        int x=-1,y=-1,c=INT_MAX,k=0;
        for(int i=left;i<=right;i++){
            if(isprime(i)){
                x=i;
                if(k!=0){
                    for(int j=i+1;j<=right;j++){
                        if(isprime(j)){
                            y=j;
                            k=j+1;
                            break;
                        }
                    }
                    i+=k;
                }
                else{
                    int temp=x;
                    x=y;
                    y=temp;
                }
            }
            if(x!=-1 && y!=-1){
                if((y-x)<c){
                    c=y-x;
                    a[0]=x;
                    a[1]=y;
                }
            }
        }
        return a;
    }
};