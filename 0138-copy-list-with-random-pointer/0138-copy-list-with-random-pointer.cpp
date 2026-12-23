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
        if(head == NULL)
        return NULL;
    Node* curr = head;
    while(curr){
        Node* curr1 = new Node(curr->val);
        curr1->next = curr->next;
        curr->next = curr1;
        curr = curr->next->next;
        
    }
    curr = head;
    while(curr){
        if(curr->random != NULL){
    curr->next->random = curr->random->next;
}
else{
    curr->next->random = NULL;
}
        curr = curr->next->next;
    }
    Node* newhead = head->next;
    curr = head;
    Node* curr1 = newhead;
    while(curr && curr1){
        curr->next = curr1->next;
        curr = curr1->next;
        if(curr != NULL)
        curr1->next = curr->next;
        curr1 =curr1->next;
    }
    return newhead;
    }
};