vector<pair<int,int>> compress(vector<int> x){
    vector<pair<int,int>> ret;
    for(auto i:x){
        if(ret.empty()||ret.back().first!=i)ret.push_back({i,1});
        else ret.back().second++;
    }return ret;
}