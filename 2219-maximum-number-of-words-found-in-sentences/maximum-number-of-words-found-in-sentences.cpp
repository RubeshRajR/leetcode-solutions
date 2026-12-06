class Solution {
public:
    int mostWordsFound(vector<string>& sentences) {
        int count=INT_MIN;
        for(int i=0;i<sentences.size();i++){
            string s=sentences[i];
            int c=0;
            stringstream ss(s);
            string token;
            while(ss>>token){
                c++;
            }
            if(c>count){
                count=c;
            }
        }
        return count;
    }
};