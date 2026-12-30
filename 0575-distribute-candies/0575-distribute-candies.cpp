class Solution {
public:
    int distributeCandies(vector<int>& candyType) {
       //unordered set use krege kyuki vo same element dubara store nhi krta
       //minimum lege n/2 ya unique candies
       int n=candyType.size();
       unordered_set<int> st;
       for(int x:candyType){
        st.insert(x);
       } 
       return min((int)st.size(),n/2);
    }
};