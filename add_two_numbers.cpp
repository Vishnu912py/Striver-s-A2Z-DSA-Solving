#include <bits/stdc++.h>
#include <linkedlist.h>


class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {

        ListNode* temp1 = l1;
        ListNode* temp2 = l2;
        int sum;
        int carry=0;
        while(temp2->next!=nullptr){
            sum = temp1->val + temp2->val + carry;
            if(sum >= 10){
                temp1->val = sum%10;
                carry =1;
            }
            else{
                temp1->val = sum;
                carry=0;
            }
            temp1= temp1->next;
            temp2= temp2->next;
        }

        sum = temp1->val + temp2->val + carry;
         if(sum >= 10){
            temp1->val = sum%10;
            carry =1;
        }
        else{
            temp1->val = sum;
            carry=0;
        }

        while(temp1->next!=nullptr){
            sum = temp1->val + carry;
            if(sum >= 10){
                temp1->val = sum%10;
                carry =1;
            }
            else{
                temp1->val = sum;
                carry=0;
            }
            temp1= temp1->next;
        }

        if(carry==1){
            ListNode* newNode =  new ListNode(carry);
            temp1->next = newNode;
        }

        return l1;
    }
};


int main(){

    Solution sol;
}