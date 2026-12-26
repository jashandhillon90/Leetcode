class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
     vector<int> arr(101,0);
     for(int x:bulbs){
        arr[x]^=1;//value ko reverse krdenge ya ise arr[x]=!arr[x] se bhi likh skte h 
     }
     vector<int> ans;
     for(int i=1;i<=100;i++){
        if(arr[i]==1) ans.push_back(i);
     }      
     return ans;
    }
};