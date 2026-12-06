class Solution {
public:
    vector<string> sortPeople(vector<string>& names, vector<int>& heights) {
        vector<int>idx;
        for(int i=0;i<heights.size();i++){
            idx.push_back(i);
        }
        sort(idx.begin(),idx.end(),[&](int a,int b){
            return heights[a]>heights[b];
        });
        vector<string>ans;
        for(int i=0;i<idx.size();i++){
            ans.push_back(names[idx[i]]);
        }
        return ans;
    }
};

// But how do we get 180 and 165?

// We only received "Mary" and "John".

// We don't have their original indices!

// We could search for their original positions, but the direct comparator doesn't provide them.

// Another important issue: sort() rearranges names internally. So their current positions may not be their original positions.