class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string ans="";
        int s1=word1.size();
        int s2=word2.size();
        int z=0,p=-1;
        if(s1==s2){
            z=s1;
        }
        else if(s1>s2){
            z=s2;
            p=0;
        }
        else{
            z=s1;
            p=1;
        }
        for(int i=0;i<z;i++){
            ans+=word1[i];
            ans+=word2[i];
        }
        if(p==-1){
            ans=ans;
        }
        else if(p==0){
            ans+=word1.substr(s2);
        }
        else{
            ans+=word2.substr(s1);
        }
        return ans;
    }
};