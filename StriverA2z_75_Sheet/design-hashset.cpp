//https://leetcode.com/problems/design-hashset/
// --------- BRUTE FORCE APPROACH
class MyHashSet {
public:
vector<bool>v;
    MyHashSet() {
        v.resize(10000001,false);
    }
    
    void add(int key) {
        v[key]=true;
    }
    
    void remove(int key) {
        v[key]=false;
    }
    
    bool contains(int key) {
        return v[key]==true;
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */

 //--------- Using Seprate chain Hashing

class MyHashSet {
public:
int m;
vector<vector<int>>buckets;

int getkey(int key){
    return key%m;
}
    MyHashSet() {
        m=100001;
        buckets.resize(m);
    }
    
    void add(int key) {
        int index=getkey(key);
        auto it=find(buckets[index].begin(),buckets[index].end(),key);

        if(it==buckets[index].end()){
            buckets[index].push_back(key);
        }
    }
    
    void remove(int key) {
        int index=getkey(key);
        auto it=find(buckets[index].begin(),buckets[index].end(),key);

        if(it!=buckets[index].end()){
            buckets[index].erase(it);
        }

    }
    
    bool contains(int key) {
       int index=getkey(key);
        auto it=find(buckets[index].begin(),buckets[index].end(),key);

        return it!=buckets[index].end();
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */