class Solution {
public:
    int similarPairs(vector<string>& words) {
        int count=0;
        for(int i=0;i<words.size();i++){
            int freq[26]={false};
            for(char ch:words[i]){
                freq[ch-'a']=true;
            }
            for(int j=i+1;j<words.size();j++){
            bool valid=true;
            string sy=words[j];
            int freq2[26]={false};
            for(char ch:sy){
                freq2[ch-'a']=true;
            }
                for(int k=0;k<26;k++){
                    if(freq[k]!=freq2[k]){
                        valid=false;
                        break;
                    }
                }
                if(valid==true){
                    count++;
                }
            }
        }
        return count;
    }
};