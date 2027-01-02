/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        ListNode* currentA= headA;
        ListNode* currentB= headB;
        while(currentA != nullptr || currentB != nullptr){
            if(currentA== currentB) return currentA;
            if(currentB!= nullptr && currentA != currentB) currentB= currentB->next;
            else if(currentB == nullptr){
                currentB= headB;
                currentA= currentA->next;
            }
        }
        return nullptr;
    }
};