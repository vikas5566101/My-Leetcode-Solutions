class MyHashSet {
public:
    int M;
    vector<list<int>>buckets;
    int getIndex(int key){
        return key%M;
    }
    MyHashSet() {
        M=11000;
        buckets=vector<list<int>>(M,list<int>{});
    }
    
    void add(int key) {
        int i=getIndex(key);
        auto it=find(buckets[i].begin(), buckets[i].end(),key);
        if(it==buckets[i].end()){
            buckets[i].push_back(key);
        }
    }
    
    void remove(int key) {
       int i=getIndex(key);
       auto it=find(buckets[i].begin(), buckets[i].end(),key);
       if(it!=buckets[i].end()){
        buckets[i].erase(it);
       }
    }
    
    bool contains(int key) {
        int i=getIndex(key);
        for(int it: buckets[i]){
            if(it==key) return true;
        }
        return false;
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */