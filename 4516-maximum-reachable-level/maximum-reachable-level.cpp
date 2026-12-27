class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        while(t > 0 && x < 100){
            if(x < 70){
                if(fastRate <= t){
                    t-=fastRate;
                    x++;
                }else{
                    break;
                }
            }else{
                if(slowRate <= t){
                    t-=slowRate;
                    x++;
                }else{
                    break;
                }
            }
        }
        return x;
    }
};