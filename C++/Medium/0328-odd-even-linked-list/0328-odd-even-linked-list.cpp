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
    ListNode* oddEvenList(ListNode* head) {
        ListNode* Dummy1 = new ListNode(-1);
        ListNode* Dummy2 = new ListNode(-1);
        ListNode* temp = head;
        ListNode* mover1 = Dummy1;
        ListNode* mover2 = Dummy2;

        while (temp != NULL) {
            mover1->next = temp;
            mover1 = mover1->next;
            temp = temp->next;

            mover2->next = temp;
            mover2 = mover2->next;
            if (temp != NULL)
                temp = temp->next;
        }

        mover1->next = Dummy2->next;

        return Dummy1->next;
    }
};