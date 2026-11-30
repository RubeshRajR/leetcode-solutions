class Solution {
public:
    vector<int> fairCandySwap(vector<int>& aliceSizes, vector<int>& bobSizes) {
        long long suma=0,sumb=0;
        unordered_set<int>st;
        for(int a:aliceSizes){
            suma+=a;
        }
        for(int b:bobSizes){
            st.insert(b);
            sumb+=b;
        }
        long long diff=sumb-suma;
        if(diff%2!=0) return {};
        for(int a:aliceSizes){
            long long target=a+diff/2;
            if(st.find((int)target)!=st.end()){
                return {a,(int)target};
            }
        }
        return {};
    }
};

// - Suma = Alice's original total.
// - Sumb = Bob's original total.
// - a = Alice's box that she gives.
// - b = Bob's box that he gives.
// After swapping:

// Alice's new total:
// \[
// Suma-a+b
// \]

// Bob's new total:
// \[
// Sumb-b+a
// \]

// For both totals to be equal:
// \[
// Suma-a+b=Sumb-b+a
// \]

// Now rearrange:
// \[
// Suma-Sumb=2a-2b
// \]

// \[
// 2(b-a)=Sumb-Suma
// \]

// Finally:
// \[
// \boxed{b=a+\frac{Sumb-Suma}{2}}
// \]