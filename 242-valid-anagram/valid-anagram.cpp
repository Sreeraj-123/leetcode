class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length()!=t.length()){
            return false;
        }
        int pos=-1;
        vector<int> count(26,0);
        for(int i=0;i<s.length();i++){
            pos=s[i]-'a';
            count[pos]++;
        }
        for(int i=0;i<t.length();i++){
            pos=t[i]-'a';
            count[pos]--;
        }
        for(int i=0;i<26;i++){
            if(count[i]!=0){
                return false;
            }
        }
        return true;

    }
};