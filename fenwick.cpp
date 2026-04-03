struct fen{
    int trees[600'010];
    int query(int i) {
        int ret=0;
        while(i){
            ret+=trees[i];
            i-=(i&-i);
        }return ret;
    }
    void update(int i, int diff,int n){
        while(i<=n){
            trees[i]+=diff;
            i+=(i&-i);
        }
    }
};