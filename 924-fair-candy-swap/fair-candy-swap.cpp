class Solution {
public:
    vector<int> fairCandySwap(vector<int>& aliceSizes, vector<int>& bobSizes) {
        int suma=0,sumb=0;
        for(int i=0;i<aliceSizes.size();i++){
            suma+=aliceSizes[i];
        }
        for(int i=0;i<bobSizes.size();i++){
            sumb+=bobSizes[i];
        }
        for(int i=0;i<aliceSizes.size();i++){
            int sa=suma;
            int na=aliceSizes[i];
            sa=sa-na;
            for(int j=0;j<bobSizes.size();j++){
                int sb=sumb;
                int nb=bobSizes[j];
                sb=sb-nb;
                if(sb+na==sa+nb){
                    return {na,nb};
                }
            }
        }
        return {};
    }
};