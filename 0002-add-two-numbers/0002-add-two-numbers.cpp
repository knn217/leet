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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode head{};
        ListNode* l3 = &head;
        int mem = 0;
        while (l1 != nullptr || l2 != nullptr || mem > 0) {
            l3->next = new ListNode(mem);
            l3 = l3->next;
            if (l1 != nullptr) {
                l3->val += l1->val;
                l1 = l1->next;
            }
            if (l2 != nullptr) {
                l3->val += l2->val;
                l2 = l2->next;
            }
            mem = l3->val /10;
            l3->val = l3->val %10;
        }
        return head.next;
    }
};