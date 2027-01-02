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
    ListNode* reverseBetween(ListNode* head, int left, int right) {

        if(head == NULL){
            return NULL;
        }

        if(left == right ){
            return head;
        }
        int lenght = right - left + 1;

        ListNode* temp = head;
        ListNode* prev = NULL;
        int count = 0;
        while(temp!= NULL && count < left - 1){
            count++;
            prev = temp;
            temp = temp->next;
        }

        ListNode* front = temp;
        ListNode* back = NULL;

        while(lenght-- && front != NULL){

            ListNode* temp1 = front->next;
            front->next = back;
            back = front;
            front = temp1;
        }
        if(prev == NULL){
            head = back;
        }else{
            prev->next = back;
        }
        
        temp->next = front;

        return head;
        
    }
};