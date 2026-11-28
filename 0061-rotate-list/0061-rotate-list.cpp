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
    ListNode* rotateRight(ListNode* head, int k) {
        if(head == NULL || head->next == NULL || k == 0) {
            return head;
        }
        ListNode* tail = head;
        int l=1;
        while(tail->next != NULL) {
            tail = tail->next;
            l++;
        }
        k = k%l;
        while(k != 0) {
            ListNode* prev = NULL;
            ListNode* tmp = head;

            while(tmp->next!=NULL) {
                prev = tmp;
                tmp = tmp->next;
            }

            prev->next = NULL;
            tmp->next = head;
            head = tmp;
            k--;
        }
        return head;
    }
};