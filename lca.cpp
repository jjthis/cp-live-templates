vector<int> v[200'010];
int par[200'010][20];
int dep[200'010];
void dfs(int n,int p){
    dep[n]=dep[p]+1;
    par[n][0]=p;
    for(int i=1;i<20;i++){
        par[n][i]=par[par[n][i-1]][i-1];
    }
    for(auto i:v[n]){
        if(i==p)continue;
        dfs(i,n);
    }
}
int lca(int a,int b){
    if(dep[a]<dep[b])swap(a,b);
    for(int i=19;i>=0;i--){
        if(dep[par[a][i]]>=dep[b]){
            a=par[a][i];
        }
    }
    if(a==b)return a;
    for(int i=19;i>=0;i--){
        if(par[a][i]!=par[b][i]){
            a=par[a][i];
            b=par[b][i];
        }
    }
    return par[a][0];
}
int lift(int a,int b){
    for(int i=19;i>=0;i--){
        if(b&(1<<i)){
            a=par[a][i];
        }
    }
    return a;
}
int liftchlid(int a,int b){
    for(int i=19;i>=0;i--){
        if(dep[par[a][i]]>dep[b]){
            a=par[a][i];
        }
    }
    return a;
}