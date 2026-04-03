int par[100'010];
int find(int x){
    return par[x]?par[x]=find(par[x]):x;
}bool merge(int a,int b){
    a=find(a);b=find(b);
    if(a^b){
        par[a]=b;
        return true;
    }return false;
}