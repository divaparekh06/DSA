class Solution {
public:
    ListNode* swapPairs(ListNode* head) {
        ListNode* dummy = new ListNode(0);
        dummy->next = head;
        ListNode* prev = dummy;

        while (prev->next != nullptr && prev->next->next != nullptr) {
            ListNode* a = prev->next;
            ListNode* b = a->next;

            prev->next = b;
            a->next = b->next;
            b->next = a;

            prev = a;
        }

        ListNode* ans = dummy->next;
        delete dummy;
        return ans;
    }
};