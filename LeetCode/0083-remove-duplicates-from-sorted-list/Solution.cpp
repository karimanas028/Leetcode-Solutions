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
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode* matching= head;
        while(matching!= nullptr){
            ListNode* curr= matching->next;
            while(curr!=nullptr){
                if(matching->val== curr->val){
                    matching->next= curr->next;
                    delete curr;
                    curr= matching->next;
                }
                else break;
            }
            matching= matching->next;
        }
        return head;
    }
};