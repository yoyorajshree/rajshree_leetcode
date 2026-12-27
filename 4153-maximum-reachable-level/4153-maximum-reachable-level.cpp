class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int c;
        while(x<100)
        {
            if(x<70)
            c=fastRate;

            else
            c=slowRate;

            if(t>=c)
            {
                t-=c;
                x++;
            }
            else
                break;
        }
        return x;
    }
};