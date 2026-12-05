class Solution {
public:
    string resultingString(string s) {
        string st;
        for(int i=0;i<s.size();i++){
            if(!st.empty()){
                int dif=abs(st.back()-s[i]);
                if(dif==1 || dif==25){
                    st.pop_back();
                    continue;
                }
            }
            st.push_back(s[i]);

        }
        return st;
    }
};