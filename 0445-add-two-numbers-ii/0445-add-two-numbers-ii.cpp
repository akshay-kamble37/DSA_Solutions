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

        vector<int> one;
        while(l1 != NULL){
            one.insert(one.begin(),l1->val);
            l1 = l1->next;
        }

        vector<int> two;
        while(l2 != NULL){
            two.insert(two.begin(),l2->val);
            l2 = l2->next;
        }

        int onesize = one.size();
        int twosize = two.size();

        int carry = 0;
        int pos = 0;
        vector<int> ans;

        while(pos < onesize  && pos < twosize){
            
            int num = one[pos] + two[pos] + carry;
            carry = 0;

            if(num >= 10){
                carry = 1;
            }

            ans.push_back(num%10);
            pos++;
        }

        while(pos < onesize ){
            
            int num = one[pos] + carry;
            carry = 0;

            if(num >= 10){
                carry = 1;
            }

            ans.push_back(num%10);
            pos++;
        }

        while(pos < twosize){
            
            int num = two[pos] + carry;
            carry = 0;

            if(num >= 10){
                carry = 1;
            }
            ans.push_back(num%10);
            pos++;
        }

        if(carry == 1){
            ans.push_back(1);
        }

        reverse(ans.begin(),ans.end());

        ListNode* Dummy = new ListNode(0);
        ListNode* answer = Dummy ;

        for(int i=0;i<ans.size();i++){
            ListNode* current = new ListNode(ans[i]);
            answer->next = current;
            answer = answer->next;
        }

        return Dummy->next;

    }
};