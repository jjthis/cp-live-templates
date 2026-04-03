template <typename T, int C>
struct deque{
    T arr[C*2+10];
    int s,e;
    void clear(){
        s=C+1;e=C;
    }void push_back(T x){
        arr[++e]=x;
    }int size(){
        return e-s+1;
    }T back(){
//        if(empty())return {0,0};
        return arr[e];
    }T front(){
//        if(empty())return {0,0};
        return arr[s];
    }
    T& operator[](int i){
        return arr[s+i];
    }void pop_back(){
        e--;
    }void pop_front(){
        s++;
    }
    void push_front(T x){
        arr[--s]=x;
    }bool empty(){
        return size()==0;
    }
    void equalOrBig(int x){
        while(!empty()&&front()[1]<x){
            pop_front();
        }
    }
};
