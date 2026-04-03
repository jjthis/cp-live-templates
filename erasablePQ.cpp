template<class T>
struct erasePQ{
    priority_queue<T> pq,era;
    void push(T x){
        pq.push(x);
    }
    void upd(){
        while (!era.empty() && pq.top() == era.top()){
            pq.pop();
            era.pop();
        }
    }
    void pop(){
        upd();
        pq.pop();
    }
    void erase(T x) {
        era.push(x);
    }
    int size(){
        return (int)pq.size()-(int)era.size();
    }
    T top(){
        upd();
        return pq.top();
    }
    void clear(){
        pq = priority_queue<T>();
        era = priority_queue<T>();
    }
};