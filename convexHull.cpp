using tu=array<ll,2>;
ll ccw(const tu& a, const tu& b, const tu& c){///시계 -> 음수
    return a[0]*b[1]+b[0]*c[1]+c[0]*a[1]-(a[1]*b[0]+b[1]*c[0]+c[1]*a[0]);
}
vector<tu> getDown(vector<tu> &v){
    vector<tu>low;
    for(auto i:v){
        while(low.size()>=2&&ccw(low.end()[-2],low.end()[-1],i)<=0)low.pop_back();
        ////equal을 빼면 모든 점 포함 convexhull
        low.push_back(i);
    }return (low);
}
vector<tu> getConvexHull(vector<tu> v){
    ///0번째가 x좌표가 가장 작고 y좌표가 가장 작은
    /// 반시계 방향 convexhull
    sort(v.begin(),v.end());
    vector<tu> ret=getDown(v);
    reverse(v.begin(),v.end());
    vector<tu> tmp=getDown(v);
    ret.pop_back();
    tmp.pop_back();
    ret.insert(ret.end(),all(tmp));
    return (ret);
}
ll getDis(vector<tu> &w){
    int e=max_element(all(w))-w.begin();
    ll mx=-1;
    int m=w.size();
    w.push_back(w[0]);
    for(int s=0;s<m;s++){
        mx=max(mx,dist(w[s],w[e]));
        while(e+1!=s&&ccw(w[s],w[s+1],{w[s+1][0]+(w[e+1][0]-w[e][0]), w[s+1][1]+(w[e+1][1]-w[e][1])})>0){
            e++;if(e==m)e=0;
            mx=max(mx,dist(w[s],w[e]));
        }
    }return mx;
}