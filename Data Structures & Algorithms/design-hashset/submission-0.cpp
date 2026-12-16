class MyHashSet {

private: 
    bool array[1000001] = {false}; 
public:
    MyHashSet() {
        
    }
    
    void add(int key) {
        this->array[key] = true;
    }
    
    void remove(int key) {
        this->array[key] = false;
    }
    
    bool contains(int key) {
        return this->array[key];
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */