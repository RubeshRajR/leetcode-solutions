class Solution {
public:
    int distributeCandies(vector<int>& candyType) {

        unordered_set<int> st(candyType.begin(), candyType.end());

        return min((int)candyType.size() / 2, (int)st.size());
    }
};
// Maximum different candy types = Minimum of (number of candies you can eat, number of unique candy types).
// \[
// \boxed{\text{Answer}=\min\left(\frac{n}{2},\text{unique types}\right)}
// \]