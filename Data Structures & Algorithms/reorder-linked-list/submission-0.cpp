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
    void reorderList(ListNode* head) {
        ListNode* temp = head;
        ListNode* nextNode = temp->next;
        while(temp && temp->next && temp->next->next){
            ListNode* end = nextNode;
            ListNode* prevOfEnd = nextNode;
            while(end->next){
                prevOfEnd = end;
                end = end->next;
            }
            prevOfEnd->next = NULL;
            temp->next = end;
            end->next = nextNode;

            temp = nextNode;
            nextNode = temp->next;
        }
    }
};  