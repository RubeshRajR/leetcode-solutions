class Solution {
public:
    int distributeCandies(vector<int>& candyType) {
        unordered_set<int>st(candyType.begin(),candyType.end());
        int n=candyType.size()/2;
        int y=st.size();
        if(n>y){
            return y;
        }
        return n;
    }
};