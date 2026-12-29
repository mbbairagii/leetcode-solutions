// LL pattern: HashMap + Doubly LL + dummy node

// This question also connects directly to caching
// and cache eviction policies in system design.

// There are two important conditions:
// - Every successful get() or put() makes that key
//   the most recently used.
// - If capacity is exceeded, remove the least
//   recently used key.

// Approach: Maintain a DLL such that LRU items
// are at the tail end and MRU items at the start.
// HashMap helps us find any node in O(1) average time.

class LRUCache {
public:
    class Node {
    public:
        int key, val;
        Node* prev;
        Node* next;

        Node(int k, int v) {
            key = k;
            val = v;
            prev = next = nullptr;
        }
    };

    // Dummy nodes : We create two permanent dummy nodes.They aren't actual cache entries. Their purpose is to simplify insertion and deletion by ensuring every actual node has two neighbours.
    Node* head = new Node(-1, -1);
    Node* tail = new Node(-1, -1);

    unordered_map<int, Node*> mp;
    int cap;

    LRUCache(int capacity) {
        cap = capacity;

        head->next = tail;
        tail->prev = head;
    }

    // Remove node from its current position
    void remove(Node* node) {
        node->prev->next = node->next;
        node->next->prev = node->prev;
    }

    // Insert node immediately after dummy head
    void insert(Node* node) {
        node->next = head->next;
        node->prev = head;

        head->next->prev = node;
        head->next = node;
    }

    int get(int key) {
        // Key does not exist
        if (mp.find(key) == mp.end())
            return -1;

        Node* node = mp[key];

        // Move accessed node to MRU position
        remove(node);
        insert(node);

        return node->val;
    }

    void put(int key, int value) {
        // Case 1: Key already exists
        if (mp.find(key) != mp.end()) {
            Node* node = mp[key];

            node->val = value;

            // Move to MRU position
            remove(node);
            insert(node);

            return;
        }

        // Case 2: Cache is full
        if (mp.size() == cap) {
            Node* lru = tail->prev;

            mp.erase(lru->key);
            remove(lru);
            delete lru;
        }

        // Case 3: Insert new key
        Node* node = new Node(key, value);

        mp[key] = node;
        insert(node);
    }

    // Free allocated memory when cache is destroyed
    ~LRUCache() {
        Node* curr = head;

        while (curr) {
            Node* next = curr->next;
            delete curr;
            curr = next;
        }
    }
};

/**
 * Your LRUCache object will be instantiated
 * and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */