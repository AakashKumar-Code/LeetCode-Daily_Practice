class Solution {
public:
    bool canAliceWin(int n) {
        int cnt=10;
        int ans=0;
        while(n){
            n-=cnt;
            cnt--;
            if(n<0) return ans;
            ans=(1-ans);
        }
        return ans;
    }
};