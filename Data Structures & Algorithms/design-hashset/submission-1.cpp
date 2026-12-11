class MyHashSet {
    int const Size = 1009; //prime no btw
public:
        vector<list<int>> buckets;
        int Hash(int key){
            return key % Size;
        }
    MyHashSet() : buckets(Size) {}
    
    void add(int key) {
       if(!contains(key)){
        int i =Hash(key);
        buckets[i].push_back(key);
       }
    }
    
    void remove(int key) {
         int i =Hash(key);
       if(contains(key)){
        buckets[i].remove(key);
       }
    }
    
    bool contains(int key) {
        int i=Hash(key);
        for(int k : buckets[i]){
            if(k == key){
                return true;
            }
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