class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        //map me store krege then mp[string]==1 ho toh k-- krege and k=0 toh string return krege
        unordered_map<string,int>mp;
        for(auto s:arr){
            mp[s]++;
        }
        for(auto s:arr){
            if(mp[s]==1)k--;
            if(k==0)return s;
        }
        return "";
    }
};