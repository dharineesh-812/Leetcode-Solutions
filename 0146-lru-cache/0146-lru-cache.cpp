class LRUCache {
    public:
    struct Node{
        int key , val;
        Node *prev , *next;
        Node(int key , int val){
            this -> key = key;
            this -> val = val;
            prev = nullptr , next = nullptr;
        }
    };
    int cap;
    unordered_map<int , Node*> mp;

    Node *head = new Node(-1 , -1);
    Node *tail = new Node(-1 , -1);

    LRUCache(int capacity) {
        cap = capacity;
        head -> next = tail;
        tail -> prev = head;
    }
    void addNode(Node *newNode){
        Node *temp = head -> next;
        newNode -> prev = head;
        newNode -> next = temp;
        head -> next = newNode;
        temp -> prev = newNode;
    }
    void deleteNode(Node *delNode){
        Node *prevN = delNode -> prev;
        Node *nextN = delNode -> next;
        prevN -> next = nextN;
        nextN -> prev = prevN;
    }
    int get(int key) {
        if(mp.find(key) != mp.end()){
            Node *res = mp[key];
            int data = res -> val;
            deleteNode(res);
            addNode(res);
            mp[key] = head -> next;
            return data;
        }
        return -1;
    }
    
    void put(int key, int value) {
        if(mp.find(key) != mp.end()){
            Node *node = mp[key];
            mp.erase(key);
            deleteNode(node);
        }
        if(mp.size() == cap){
            mp.erase(tail -> prev -> key);
            deleteNode(tail -> prev);
        }
        addNode(new Node(key , value));
        mp[key] = head -> next;
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */