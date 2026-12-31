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
    ListNode* insertGreatestCommonDivisors(ListNode* head) {
        ListNode* prev=head;
        ListNode* temp=head;
        while(temp->next != NULL){
            temp=temp->next;
         ListNode* x = new ListNode(gcd(prev->val,temp->val), temp);
            prev->next=x;
            prev=temp;
          

        }
        return head;
    }
};