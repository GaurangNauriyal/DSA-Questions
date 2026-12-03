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
    ListNode* insertionSortList(ListNode* head) {
        ListNode* dummy = new ListNode(INT_MIN, head);
        int last = INT_MIN;
        ListNode* prev= dummy, *curr = head;
        while(curr){
            if(curr->val >= last){
                last = curr->val;
                prev = curr;
                curr= curr->next;
            }
            else{
                ListNode* temp = dummy;
                while(curr->val >= temp->next->val) temp= temp->next;
                prev->next = curr->next;
                curr->next= temp->next;
                temp->next= curr;
                curr= prev->next;
            }
        }
        return dummy->next;
    }
};