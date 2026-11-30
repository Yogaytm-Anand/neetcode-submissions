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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* head1 = l1;
        ListNode* head2 = l2;
        ListNode* prev = head1;
        int rem = 0;
        int sum = 0;
        while(head1){
            if(head2){
                sum = head1->val+head2->val+rem;
                head1->val = sum%10;
                rem = sum/10;
                head2 = head2->next;
            }
            else{
                sum = head1->val+rem;
                head1->val = sum%10;
                rem = sum/10;
            }
            prev = head1;
            head1 = head1->next;
        }

        
        if(head2) prev->next = head2;

        while(head2){
            sum = head2->val+rem;
            head2->val = sum%10;
            rem = sum/10;
            prev = head2;
            head2 = head2->next;
        }
        
        if(rem > 0){
            ListNode* t = new ListNode();
            t->val = rem;
            prev->next = t;
            t->next = NULL;
        }

        return l1;
    }
};