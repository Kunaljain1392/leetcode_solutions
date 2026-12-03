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
    ListNode* rev(ListNode* head) {
        ListNode* prev = NULL;
        ListNode* tmp = head;
        while(tmp != NULL) {
            ListNode* nex = tmp->next;
            tmp->next = prev;
            prev = tmp;
            tmp = nex;
        }
        return prev;
    }

    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* h1 = rev(l1);
        ListNode* t1 = h1;
        ListNode* h2 = rev(l2);
        ListNode* t2 = h2;

        ListNode* dmy = new ListNode(-1);
        ListNode* tail = dmy;

        int c = 0;
        while(t1 != NULL || t2!=NULL || c!= 0) {
            int v1 = 0;
            if(t1) {
                v1 = t1->val;
                t1 = t1->next;
            }
            int v2 = 0;
            if(t2) {
                v2 = t2->val;
                t2 = t2->next;
            }
            int sum = v1 + v2 + c;
            c = sum/10;

            ListNode* node = new ListNode(sum%10);
            tail->next = node;
            tail = tail->next;
        }

        ListNode* ans = rev(dmy->next);
        delete(dmy);
        return ans;
    }
};