template<int N>
struct McmfDin{
    struct stat{
        int nxt,cap,cos,rev;
    };
    int sv[N]{};
    vector<stat> v[N];
    int nv[N];////start_i
    bool vis[N];
    bool spfa(int s,int e){
        bool isIn[N]{};
        queue<int> q;
        q.push(s);
        memset(sv,-1,sizeof sv);
        sv[s]=0;
        while(!q.empty()){
            int p=q.front();
            q.pop();
            isIn[p]=false;
            for(auto i:v[p]){
                if(i.cap<=0)continue;
                if(sv[i.nxt]==-1||sv[i.nxt]>sv[p]+i.cos){
                    sv[i.nxt]=sv[p]+i.cos;
                    if(!isIn[i.nxt]){
                        q.push(i.nxt);
                        isIn[i.nxt]=true;
                    }
                }
            }
        }
        return sv[e] > 0;
    }
    int dfs(int s,int e,int f){
        vis[s]=true;
        if(s==e)return f;
        for(int &i=nv[s];i<v[s].size();i++){
            stat &j=v[s][i];
            if(vis[j.nxt]||sv[s]+j.cos!=sv[j.nxt]||j.cap<=0)continue;
            int w=dfs(j.nxt,e,min(f,j.cap));
            if(w<=0)continue;
            j.cap-=w;
            v[j.nxt][j.rev].cap+=w;
//        flow[s][j]+=w;
//        flow[j][s]-=w;
            return w;
        }return 0;
    }bool upd(int s,int n){
        int mn=-1e9;
        for(int i=s;i<=n;i++){
            if(!vis[i])continue;
            for(auto j:v[i]){
                if(j.cap>0&&!vis[j.nxt])mn=max(mn,-sv[i]-j.cos+sv[j.nxt]);
            }
        }if(mn==1e9)return 0;
        for(int i=s;i<=n;i++)if(!vis[i])sv[i]-=mn;
        return true;
    }
    static const int inf=1e9;
    void con(int a,int b,int c,int d,int e=0,int f=-inf){////a->b cap cos b-> cap cos
        if(f==-inf)f=-d;
        v[a].push_back({b,c,d,(int)v[b].size()});
        v[b].push_back({a,e,f,(int)v[a].size()-1});
    }
    pair<int,int> flowing(int s,int e,int idL=0,int idR=N-1){
        spfa(s,e);
        int ans=0;
        int flow=0;
        do{
            if(sv[e]<0)break;
            int now;
            memset(vis,0,sizeof vis);
            memset(nv,0,sizeof nv);
            while(now = dfs(s,e,1e9)){
                ans+=sv[e]*now;
                flow+=now;
                memset(vis,0,sizeof vis);
            }
        }while(upd(idL,idR));
        return {flow,ans};
    }
};
McmfDin<510> din;$END$