
class Solution {
public:
    int countPrimes(int n) {
        int count=0;
        int m=(n-2)/2;
        vector<bool>marked(m+1,false);

        for(int i=1;i<=m;i++){
            for(long long j=i;(i+j+2LL*i*j)<=m;j++){
                marked[i+j+2LL*i*j]=true;
            }
        }

        if(n>2){
            count++;
            for(int i=1;i<=m;i++){
                if(!marked[i]){
                    count++;
                }
            }
        }
        return count;
    }
};
