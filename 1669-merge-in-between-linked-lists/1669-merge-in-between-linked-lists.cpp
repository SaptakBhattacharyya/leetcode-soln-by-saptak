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
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {
   
        ListNode* temp = list1;

        for(int i = 0; i < a-1; i++) {
            temp = temp->next;
        }
        ListNode* after = temp;
        for(int i = 0; i < b-a+2; i++) {
            after = after->next;
        }
        ListNode* tail = list2;
        while(tail->next != nullptr) {
            tail = tail->next;
        }
        temp->next = list2;
        tail->next = after;

        return list1;
    }
};
