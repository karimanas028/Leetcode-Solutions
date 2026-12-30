/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int val) : val(val), next(nullptr) {}
 *     ListNode(int val, ListNode *next) : val(val), next(next) {}
 * };
 */
class Solution {
public:

    ListNode* delHead(ListNode* head){
        if(head== nullptr) return nullptr;
        ListNode* newHead = head->next;
        delete head;
        return newHead;
    }

    ListNode* removeElements(ListNode* head, int val) {
        while(head!=nullptr && head->val== val) head= delHead(head);
        if(head== nullptr) return nullptr;
        ListNode* current = head->next;
        ListNode* prev = head;
        while(current!= nullptr){
            if(current->val== val){
                prev->next= current->next;
                delete current;
                current= prev->next;
            }
            else{
                prev= current;
                current = current->next;
            }
        }
        return head;
    }
};