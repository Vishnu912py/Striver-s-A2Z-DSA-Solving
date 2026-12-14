#include <iostream>
#include <vector>
using namespace std;


class ListNode {
    public:
        int val;
        ListNode* next;

        ListNode(int data, ListNode* next = nullptr) : val(data), next(next) {}
};

ListNode* head = nullptr;
ListNode* tail = nullptr;

ListNode* insert_head(int data) {
    ListNode* newListNode = new ListNode(data, head);
    if (head == nullptr) {
        tail = newListNode;
    }
    return newListNode;
}

ListNode* delete_head(){
    if(head == nullptr){
        return nullptr;
    }
    ListNode* future_head = head->next;
    head = nullptr;
    head = future_head;
    return head;
}

ListNode* delete_tail(){
    if(tail == nullptr){
        return nullptr;
    }

    ListNode* temp =head;
    while(temp->next != tail){
        temp = temp->next;
    }

    tail = temp;
    temp->next = nullptr;
    return head;
}

ListNode* remove(int data){
    if(head == nullptr){
        return nullptr;
    }
    ListNode* prev = nullptr;
    ListNode* temp = head;
    while(temp!=nullptr){
        if(temp->val == data){
            break;
        }
        prev=temp;
        temp=temp->next;
    }
    if(prev == head && temp == head){
        ListNode* newhead = delete_head();
        return newhead;
    }
    else{
        prev->next = temp->next;
        temp->next = nullptr;
        return head;
    }
}

ListNode* insert_tail(int data) {
    ListNode* newListNode = new ListNode(data);
    if (head == nullptr) {
        head = newListNode;
        tail = newListNode;
        return head;
    }

    tail->next = newListNode;
    tail = newListNode;
    return head;
}

int len() {
    ListNode* temp = head;
    int count = 0;
    while (temp != nullptr) {
        temp = temp->next;
        count++;
    }
    return count;
}

void display(ListNode* head){
    ListNode* temp = head;
    while (temp != nullptr) {
        cout << temp->val << "->";
        temp = temp->next;
    }
    cout << endl;
}

void remove_ListNode(ListNode* delete_ListNode){
    ListNode* temp = delete_ListNode;
    ListNode* prev = delete_ListNode;
    while(temp!=tail){
        prev = temp;
        temp->val = temp->next->val;
        temp = temp->next;
    }

    tail = prev;
    prev->next = nullptr;
}

bool search(int target){
    ListNode* temp = head;
    int flag=0;
    while(temp!=nullptr){
        if(temp->val == target){
            flag=1;
            break;
        }
        temp = temp->next;
    }

    if(flag){
        return 1;
    }
    else{
        return 0;
    }
}

void reverse(){
    ListNode* previous = nullptr;
    ListNode* current = head;
    tail = head; // The old head becomes the new tail.

    while (current != nullptr) {
        ListNode* nextListNode = current->next; // Save the next ListNode before reversing this link.
        current->next = previous;       // Point this ListNode back to the previous ListNode.
        previous = current;             // Move previous forward by one ListNode.
        current = nextListNode;             // Continue with the saved next ListNode.
    }

    head = previous; // The old last ListNode is now the new head.
}