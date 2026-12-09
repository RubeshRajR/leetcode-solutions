class Solution {
public:
    bool strongPasswordCheckerII(string password) {
        if(password.size()<8){
            return false;
        }

        int l=0,u=0,d=0,s=0;
        bool flag=true;

        for(int i=0;i<password.size();i++){

            if(islower(password[i])){
                l++;
            }
            else if(isupper(password[i])){
                u++;
            }
            else if(isdigit(password[i])){
                d++;
            }
            else{
                s++;
            }

            if(i!=password.size()-1 && password[i]==password[i+1]){
                flag=false;
            }
        }

        if(l<1 || u<1 || d<1 || s<1 || !flag){
            return false;
        }

        return true;
    }
};