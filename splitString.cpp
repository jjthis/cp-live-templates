vector<string> split(string a,char t){
    vector<string> res;
    string tmp{};
    for(auto i:a){
        if(i==t){
            res.push_back(tmp);
            tmp="";
        }else tmp+=i;
    }res.push_back(tmp);
    return res;
}