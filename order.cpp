const int NV = 500'010;
int in[NV],out[NV],pv;
vector<int> v[NV];
void dfs(int n,int p){
    in[n]=++pv;num[pv]=n;
    for(auto i:v[n]){
        if(i==p)continue;
        dfs(i,n);
    }
    out[n]=pv;
}