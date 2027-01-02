class Solution {
public:
    int secondHighest(string s) {
        string c="";
        int x;
        set<int>st;
        for(int i:s){
            if(i>='0'&& i<='9'){
                x=i-'0';
                st.insert(x);
            }
        }
        if(st.size()>1){
            auto it = prev(st.end(),2);
            return *it;
        }
        return -1; 
    }
};