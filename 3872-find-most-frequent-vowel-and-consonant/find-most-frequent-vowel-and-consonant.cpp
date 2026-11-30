class Solution {
public:
    int maxFreqSum(string s) {
        int maxc=0,maxv=0;
        int freq[26]={0};
        for(char ch:s){
            int index=ch-'a';
            freq[index]++;
            if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'){
                maxv=max(maxv,freq[index]);
            }
            else{
                maxc=max(maxc,freq[index]);
            }
        }
        return maxv+maxc;
    }
};