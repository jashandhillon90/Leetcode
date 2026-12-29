class Solution {
public:
    int furthestDistanceFromOrigin(string moves) {
        //_isme either left or right ho skta h toh abs difference lelege or _ add krdege
        int l=0,r=0,blank=0;
        for(char x:moves){
            if(x=='L') l++;
            else if(x=='R') r++;
            else blank++;
        }
        return abs(l-r)+blank;
    }
};