class Solution {
public:
    int canBeTypedWords(string text, string brokenLetters) {
        int count=0;
        stringstream ss(text);
        string token;
        while(ss>>token){
            bool flag=true;
            for(int i=0;i<token.size();i++){
                if(brokenLetters.contains(token[i])){
                    flag=false;
                    break;
                }
            }
            if(flag==true){
                count++;
            }
        }
        return count;
    }
};