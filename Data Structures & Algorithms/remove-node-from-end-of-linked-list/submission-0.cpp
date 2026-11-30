/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if(head->next == NULL) return NULL;
        //moving a pointer p n steps first , the left out is l-n;
        //then move a pointer h from start and this one p till last 
        //so h covers l-n reaching nth from end with single traversal 
        ListNode* f = head;
        while(n--){
            f = f->next;
        } 
        ListNode* b = head;
        ListNode * p = NULL;
        while(f!=NULL){
            f = f->next;
            p = b;
            b = b->next;
        }
        if(p == NULL){
            //head is to be deleted
            head = head->next;
            return head;
        }
        //we have to delete b
        p->next = b->next;
        b->next = NULL;
        return head;
    }
};