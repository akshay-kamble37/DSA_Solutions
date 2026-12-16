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
    ListNode* mergeNodes(ListNode* head) {

        ListNode* ans = new ListNode(0);
        ListNode* answer = ans;


        int value = 0;

        while(head != NULL){
            if(head->val == 0){
                ListNode* current = new ListNode(value);
                ans->next = current;
                ans = ans->next;
                value = 0;
            }
            value += head->val;
            head = head->next;
        }

        return answer->next->next;
    }
};