template<class T,int C>
struct vec{
    T arr[C+10];
    int sz;
    int size(){
        return sz;
    }
    void push_back(T x){
        arr[sz++]=x;
    }
    T& operator[](int i){
        return arr[i];
    }
    void clear(){
        sz=0;
    }
    bool empty(){
        return sz==0;
    }
    T& back(){
        return arr[sz-1];
    }
    void erase(T x){
        int id = 0;
        for(int i=0;i<sz;i++){
            if(arr[i]==x){
                id=i;
                break;
            }
        }
        for(int i=id;i+1<sz;i++){
            arr[i]=arr[i+1];
        }
        sz--;
    }
};