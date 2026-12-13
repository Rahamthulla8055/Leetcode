class Solution {
public:
    string replaceDigits(string s) {
        for(int i=0;i<s.size();i++){
            if(s[i]>='a' && s[i]<='z')  continue;
            else{
                int a = s[i]-'0';
                s[i] = s[i-1]+a;
            }
        }
        return s;
    }
};