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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        if(!list1) return list2;
        if(!list2) return list1;
        if(!list1 && !list2) return NULL;
        ListNode* temp1 = list1;
        ListNode* temp2 = list2;
        ListNode* head = NULL;
        if(temp1->val <= temp2->val) head = temp1;
        else head = temp2;
        while(temp1 && temp2){
            if(temp1->val <= temp2->val){
                ListNode* next1 = temp1->next;
                if(!next1){
                    temp1->next = temp2;
                    temp1 = NULL;
                    continue;
                }
                if(next1 && next1->val > temp2->val){
                    temp1->next = temp2;
                }
                temp1 = next1;
            }
            else{
                ListNode* next2 = temp2->next;
                if(!next2){
                    temp2->next = temp1;
                    temp2 = NULL;
                    continue;
                }
                if(next2 && next2->val >= temp1->val){
                    temp2->next = temp1;
                }
                temp2 = next2;
            }
        }
        return head;
    }
};