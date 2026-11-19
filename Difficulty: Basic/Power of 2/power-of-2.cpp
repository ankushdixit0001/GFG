class Solution {
  public:
    bool isPowerofTwo(int n) {
        // code here
        return (n>0)&&((n&(n-1))==0);
        // 1
        // 10
        // 11
        // 100
        // 101
        // 110
        // 111
        // 1000
    }
};