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

    int len(ListNode* head) {
        ListNode* temp = head;
        int count = 0;
        while (temp != nullptr) {
            temp = temp->next;
            count++;
        }
        return count;
    }

    ListNode* removeNthFromEnd(ListNode* head, int n) {

        int length = len(head);

        

        if(length == n){
            ListNode* new_head = head->next;
            delete head;
            return new_head;
        }
        else{
            int res = length-n;

            ListNode* temp = head;
            while(temp!=nullptr){
                res--;
                if(res == 0){
                    break;
                }

                temp = temp->next;
                
            }

            ListNode* free_node = temp->next;
            temp->next = temp->next->next;

            delete free_node;


            return head;
        }

        
    }
};