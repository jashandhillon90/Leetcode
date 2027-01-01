// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
  //binary search use hogi kyuki sorted me h 
  int left=1;
  int right=n;
  while(left<right){
    int mid=left+(right-left)/2;
    if(isBadVersion(mid)){
        right=mid;//mid bad h toh us se pahle wale hi bad ho skte h;
    }else{
        left=mid+1;//right me hi start ho rha h badversion
    }
  }  
  return left;    
    }
};