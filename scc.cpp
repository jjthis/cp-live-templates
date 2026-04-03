
int in[200'010],pv;
vector<int> stk;
bool isOver[200'010];
int nScc;
int myScc[200'010];
vector<int> sccs[200'010];
int dfs(int n){
    in[n]=++pv;
    int res=pv;
    stk.push_back(n);
    for(auto i:v[n]){
        if(!in[i])res=min(res,dfs(i));
        else if(!isOver[i])res=min(res,in[i]);
    }
    if(res==in[n]){
        nScc++;
        while(1){
            int p=stk.back();
            stk.pop_back();
            myScc[p]=nScc;
            sccs[nScc].push_back(p);
            isOver[p]=true;
            if(p==n)break;
        }
    }return res;
}