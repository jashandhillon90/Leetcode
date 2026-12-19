class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
     string temp="";
     for(int i=0;i<words.size();i++){
        temp+=words[i];
        if(temp==s)return true;
        //agar equal nhi h or uska ek baar lengh jyada ho gyi toh aage k word concatenate krne ki jrurat nhi h
        
        if(temp.size()>s.size())return false;
     }   
     return false;
    }
};