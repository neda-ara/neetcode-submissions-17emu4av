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
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode dummy(0, head);
        ListNode* prevGrp = &dummy;

        while (true) {
            ListNode* kth = getKth(prevGrp, k);
            if (!kth) {
                break;
            }

            ListNode* nextGrp = kth->next;
            ListNode* prev = kth->next;
            ListNode* curr = prevGrp->next;

            while(curr != nextGrp) {
                ListNode* nxt = curr->next;
                curr->next = prev;
                prev = curr;
                curr = nxt;
            }

            ListNode* tmp = prevGrp->next;
            prevGrp->next = kth;
            prevGrp = tmp;
        }

        return dummy.next;
    }

    ListNode* getKth(ListNode* node, int k) {
        while (node && k > 0) {
            node = node->next;
            k--;
        }
        return node;
    }
};
