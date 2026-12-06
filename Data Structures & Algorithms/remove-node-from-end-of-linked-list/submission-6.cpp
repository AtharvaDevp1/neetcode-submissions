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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if(head->next == nullptr){
            head = nullptr;
            return head;
        }
        int N=0;
        ListNode* temp=  head;
        while(temp!=nullptr){
            
            temp = temp->next;
            N+=1;
        }
         int torem = N-n+1;
        if(torem==1){
            head=head->next;
            return head;
        }

       
        int k=2;
        temp =head;
        while(k<torem){
                temp = temp->next;
                k+=1;

        }
 temp->next = temp->next->next;
    return head;    
    }
};
