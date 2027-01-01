class Solution {
public:
    ListNode* modifiedList(vector<int>& nums, ListNode* head) {

        unordered_map<int,int> mp;

        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]]++;
        }

        ListNode* prev = head;
        ListNode* temp = head;

        while(temp != NULL) {

            if(mp.find(temp->val) != mp.end()) {

                if(temp == head) {
                    head = temp->next;
                    temp = head;
                    prev = head;
                }
                else {
                    prev->next = temp->next;
                    temp = prev->next;
                }

            }
            else {
                prev = temp;
                temp = temp->next;
            }
        }

        return head;
    }
};