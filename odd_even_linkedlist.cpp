#include "linkedlist.h"

class Solution {
public:
    ListNode* oddEvenList(ListNode* head) {
        if (head == nullptr || head->next == nullptr) {
            return head;
        }

        ListNode* odd = head;
        ListNode* even = head->next;
        ListNode* evenHead = even;

        while (even != nullptr && even->next != nullptr) {
            odd->next = even->next;
            odd = odd->next;
            even->next = odd->next;
            even = even->next;
        }

        odd->next = evenHead;
        return head;
    }
};

int main() {
    Solution sol;

    vector<int> values = {2, 1, 3, 5, 6, 4, 7};
    for (int value : values) {
        head = insert_tail(value);
    }

    head = sol.oddEvenList(head);
    display(head);

    return 0;
}