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
    int len(ListNode* head){
        ListNode* temp1 = head;
        int count =0;
        while(temp1!=nullptr){
            count++;
            temp1=temp1->next;
        }

        delete temp1;

        return count;
    }
    ListNode* middleNode(ListNode* head) {
        int size = len(head);

        if(size%2 == 0){
            // 2 middle elements are available
            int middle_2 = size/2 +1;
            int count = 0;
            ListNode* temp = head;
            while(temp!=nullptr){
                middle_2--;
                if(middle_2==0){
                    break;
                }
                temp = temp->next;
            }

            return temp;
            
        }
        else{
            int middle = size/2+1;
            int count =0;
            ListNode* temp = head;
            while(temp!=nullptr){
                middle--;
                if(middle==0){
                    break;
                }
                temp = temp->next;
            }

            return temp;
        }
    }
};
