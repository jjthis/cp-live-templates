const int NV = 200'010;
int dep[NV],sz[NV],top[NV],in[NV],par[NV],out[NV],pv;
int num[NV];
vector<int> v[NV];
void dfs(int n=1){
    sz[n]=1;
    for(auto &i:v[n]){
        if(i==par[n])continue;
        par[i]=n;dep[i]=dep[n]+1;
        dfs(i);sz[n]+=sz[i];
        if(v[n][0]==par[n]||sz[v[n][0]]<sz[i])swap(v[n][0],i);
    }
}
void dfs2(int n=1){
    in[n]=++pv;num[pv]=n;
    for(auto i:v[n]){
        if(i==par[n])continue;
        top[i]=v[n][0]==i?top[n]:i;
        dfs2(i);
    }out[n]=pv;
}
void upd(int a, int b,int k){
    while(top[a] != top[b]){
        if(dep[top[a]] < dep[top[b]]) swap(a, b);
        int st = top[a];
        update(1,1,pv,in[st], in[a],k);
        a = par[st];
    }
    if(dep[a] > dep[b]) swap(a, b);
    if(a!=b)update( 1, 1, pv,in[a]+1, in[b],k);
}
