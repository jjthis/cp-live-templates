template<int N>
struct Dinic{
    struct stat{
        int nxt,cap,rev;
    };
    vector<stat> v[N];
    int lev[N],nv[N];
    bool bfs(int s,int e){
        queue<int> q;
        q.push(s);
        memset(lev,0,sizeof lev);
        lev[s]=1;
        while(!q.empty()&&!lev[e]){
            int now=q.front();
            q.pop();
            for(auto i:v[now]){
                if(lev[i.nxt]||i.cap<=0)continue;
                q.push(i.nxt);
                lev[i.nxt]=lev[now]+1;
            }
        }return lev[e];
    }
    int dfs(int s,int e,int f){
        if(s==e)return f;
        for(int &i=nv[s];i<v[s].size();i++){
            int j=v[s][i].nxt;
            if(lev[s]+1!=lev[j]||v[s][i].cap<=0)continue;
            int w=dfs(j,e,min(f,v[s][i].cap));
            if(!w)continue;
            v[s][i].cap-=w;
            v[j][v[s][i].rev].cap+=w;
            return w;
        }return 0;
    }void con(int a,int b,int c,int d=0){
        v[a].push_back({b,c,(int)v[b].size()});
        v[b].push_back({a,d,(int)v[a].size()-1});
    }int flowing(int s,int e){
        int a;
        int ret=0;
        while(bfs(s,e)){
            memset(nv,0,sizeof nv);
            while(a=dfs(s,e,1e9)){
                ret+=a;
            }
        }return ret;
    }
};
Dinic<21'010> din;$END$