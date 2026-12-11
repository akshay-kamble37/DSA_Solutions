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
    bool check(ListNode* head){
        if(head == NULL){
            return false;
        }

        int carry = check(head->next);

        int value = head->val;
        value = 2*value + carry;

        if(value > 9){
            value %= 10;
            head->val = value;
            return true;
        }
        head->val = value;
        return false;
    }

    ListNode* doubleIt(ListNode* head) {
        
        if(check(head)){
            ListNode* new_head = new ListNode(1);
            new_head -> next = head;
            return new_head;
        }

        return head;
    }
};