struct hash_string{
    int v[1'000'010];
    int pw[1'000'010];
    int p1=1564117;
    void init(string s){
        pw[0]=1;
        for(int i=1;i<=s.length();i++){
            pw[i]=pw[i-1]*p1;
            v[i]=v[i-1]*p1+s[i-1];
        }
    }int get(int l,int r){
        return v[r]-v[l-1]*pw[r-l+1];
    }
}tree;