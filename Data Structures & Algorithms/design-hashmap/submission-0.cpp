class Node {
   public:
    int key;
    int val;
    Node* next;

    Node(int key, int val) {
        this->val = val;
        this->key = key;
        this->next = nullptr;
    }
};

class MyHashMap {
   private:
    array<Node*, 1000001> map = {};

   public:
    MyHashMap() {}

    int hash(int key) { return key % 1000001; }

    void put(int key, int value) {
        int hashKey = hash(key);

        if (this->map[hashKey] == nullptr) {
            this->map[hashKey] = new Node(key, value);
            return;
        }

        Node* curr = this->map[hashKey];

        while (curr != nullptr) {
            if (curr->key == key) {
                curr->val = value;
                return;
            }

            if (curr->next == nullptr) {
                break;
            }

            curr = curr->next;
        }

        curr->next = new Node(key, value);
    }

    int get(int key) {
        int hashKey = hash(key);
        if (this->map[hashKey] == nullptr) {
            return -1;
        }

        Node* curr = this->map[hashKey];

        while (curr) {
            if (curr->key == key) {
                return curr->val;
            }

            curr = curr->next;
        }

        return -1;
    }

    void remove(int key) {
        int hashKey = hash(key);

        Node* curr = this->map[hashKey];

        if (curr == nullptr) return;

        // Remove head
        if (curr->key == key) {
            this->map[hashKey] = curr->next;
            delete curr;
            return;
        }

        while (curr->next != nullptr) {
            if (curr->next->key == key) {
                Node* temp = curr->next;
                curr->next = temp->next;
                delete temp;
                return;
            }

            curr = curr->next;
        }
    }
};

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 */