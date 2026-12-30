
class Solution {
public:
    int findComplement(int num) {
        int ans=0;
        int pos=0;
        while(num>0){
            int bit=num%2;
            bit=bit^1;
            ans+=bit*(1<<pos);
            num/=2;
            pos++;
        }
        return ans;
    }
};
