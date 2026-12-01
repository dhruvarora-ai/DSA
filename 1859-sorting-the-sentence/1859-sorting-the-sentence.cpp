class Solution {
public:
    string sortSentence(string s) {
        vector<string>v(9);
        int p1 = 0;
        int p2 = 0;
        for(int i=0; i<s.size(); i++){
            if(i==s.size()-1){
                v[s[i]-'0'-1] = s.substr(p1, i-p1);
                continue;
            }
            if(s[i]==' '){
                p1=i+1;
                continue;
            }
            if(s[i]-'0'<=9 && s[i]-'0'>=1){
                v[s[i]-'0' - 1] = s.substr(p1, i-p1);
                
            }
        }
        string ans = "";
        for(int i=0; i<v.size(); i++){
            if(v[i]==""){
                continue;
            }
            if(ans!=""){
                ans+= ' ';
            }
            ans+= v[i];
        }
        return ans;
    }
};