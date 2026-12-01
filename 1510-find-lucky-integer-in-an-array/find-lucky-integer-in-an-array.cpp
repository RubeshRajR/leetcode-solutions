class Solution {
public:
    int findLucky(vector<int>& arr) {
        unordered_map<int,int>mp;
        for(int i:arr){
            mp[i]++;
        }
        int maxi=INT_MIN;
        bool flag=false;
        for(auto p:mp){
            if(p.first==p.second){
                maxi=max(maxi,p.first);
                flag=true;
            }
        }
        if(flag==false){
            return -1;
        }
        return maxi;
    }
};