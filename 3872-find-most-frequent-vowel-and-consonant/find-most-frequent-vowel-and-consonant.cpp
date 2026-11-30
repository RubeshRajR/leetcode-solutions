class Solution {
public:
    int maxFreqSum(string s) {
        int freqv[26]={0};
        int freqc[26]={0};
        for(char ch:s){
            if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'){
                freqv[ch-'a']++;
            }
            else{
                freqc[ch-'a']++;
            }
        }
        sort(freqv,freqv+26);
        sort(freqc,freqc+26);
        return freqv[25]+freqc[25];
    }
};