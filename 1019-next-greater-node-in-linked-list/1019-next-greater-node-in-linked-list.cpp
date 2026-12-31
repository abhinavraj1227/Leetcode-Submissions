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
    vector<int> nextLargerNodes(ListNode* head) {
        vector<int> tempa;
     
        ListNode* temp = head;
        ListNode* prev = head;
        if(temp->next ==NULL){
            return {0};
        }
        while (temp != NULL) {
           
         

            if (temp->val > prev->val) {

                tempa.push_back(temp->val);
                prev = prev->next;
                temp = prev;
            }
          
              else  if (temp->next == NULL) {
                    tempa.push_back(0);
                    prev = prev->next;
                    temp = prev;              
                }
                else{
                    temp=temp->next;
                }
            
        }
        return tempa;
    }
};