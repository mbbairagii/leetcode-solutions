/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;

    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        // ll pattern: hashmap+pointer mapping/node interweaving
        // Unlike a normal linked list, each node has three properties:
        // class Node {
        // public:
        //     int val;
        //     Node* next;
        //     Node* random;
        // };

        // - val — value of the node.
        // - next — points to the next node.
        // - random — can point to any node in the list, itself, or NULL.
        // You need to create a deep copy of the entire linked list.

        // Deep copy means creating completely new nodes in
        //     memory while maintaining the same relationships between
        //         them.No copied node should point to an original node.

        // approach 1:hshnmap: Create a copy of every node and store the
        // original node → copied node relationship in a hashmap.Traverse again
        // and connect the copied nodes' next and random pointers using the
        // hashmap.
        //- Time: O(n) average — two traversals, O(n + n).
        // -Auxiliary space : O(n) — hashmap stores n original - to -
        //     copy mappings.

        if(!head){
            return nullptr;
        }
        // make independent copies
        unordered_map<Node*, Node*> mp; //key:address of orig node, val: address of its correspodnig copied node. 
        Node* curr = head;  //trvesal pointer
        while (curr) {
            mp[curr] = new Node(curr->val);
            curr = curr->next;
        }

        // establish connections in between
        curr = head;
        while (curr) {
            mp[curr]->next = mp[curr->next];
            mp[curr]->random = mp[curr->random];
            curr = curr->next;
        }

        return mp[head]; //Because mp[head] is the address of the first node of the newly created linked list.
    }
};