class Solution {
public:
    vector<string> assignUmbrella(vector<int>& rain) {
        int n=rain.size();
        vector<string>ans;
        int a=0,b=0;
        for(int i=0;i<n;i++){
            if(rain[i]==1){
                if(i+1<n&&rain[i+1]==1&&a<=b){
                    a++;
                    ans.push_back("Alice");
                }
                else{
                    ans.push_back("Bob");
                    b++;
                }
            }
            else{
                ans.push_back("None");
            }
        }
        return ans;
    }
};