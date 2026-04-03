void dik(int s,int b,int N){
    for(int i=0;i<=N;i++)dp[b][i]=1e18;
    priority_queue<pair<ll,int>> pq;
    pq.push({0,s});
    dp[b][s]=0;
    while(!pq.empty()){
        ll cos=-pq.top().first;
        int nd=pq.top().second;
        pq.pop();
        if(dp[b][nd]!=cos)continue;
        for(auto i:v[nd]){
            if(dp[b][i[0]]>cos+i[1]){
                dp[b][i[0]]=cos+i[1];
                pq.push({-dp[b][i[0]],i[0]});
            }
        }
    }
}