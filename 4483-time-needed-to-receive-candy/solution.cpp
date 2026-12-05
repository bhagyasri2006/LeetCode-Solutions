class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int a=numAdults;
        int c=numChildren+1;
        int t=0;
        while(c>0){
            int cc=8;
            int ac=4;
            if(a<ac) cc+=(ac-a),ac=a;
            else if(c<cc) ac+=(cc-c),cc=c;
            int sa=min(a,ac);
            int sc=min(c,cc);
            a-=sa;
            c-=sc;
            if(c==0) return t;
            t+=5;
        }
        return t;
    }
};
