class Solution {
public:
    int bulbSwitch(int n) {
        int num=0;
        while((num*num)<=n){
            num++;
        }
        return num-1;
    }
};