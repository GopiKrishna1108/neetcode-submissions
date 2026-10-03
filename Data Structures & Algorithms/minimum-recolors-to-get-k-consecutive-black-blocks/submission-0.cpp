class Solution {
public:
    int minimumRecolors(string block, int k) {
        int l=block.length(),b=0;
        for(int i=0;i<k;i++){
            if(block[i]=='B') b++;
        }
        int m=k-b;
        for(int i=k;i<l;i++){
            if(block[i]=='B') b++;
            if(block[i-k]=='B') b--;
            m=min(m,k-b);
        }
        return m;
    }
};