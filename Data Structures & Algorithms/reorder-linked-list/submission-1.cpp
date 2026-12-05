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
    void reorderList(ListNode* head) {
        // if(head == nullptr){
        //     return head;
        // }
        ListNode * head1 = new ListNode();int h1=1;
        ListNode * head2 = new ListNode();int h2=1;
        ListNode * temp = head;
        ListNode * temp1 = head1;
        ListNode * temp2 = head2;

            int n =0;
            while(temp!=nullptr){
                n+=1;
                temp = temp->next;
            }
            temp = head;

            int k = 0 ; 

            while(temp!=nullptr){

                if(k<((n+1)/2)){
                    ListNode * node =  new ListNode(temp->val);
                temp1->next = node;

                temp1 = node;
                temp = temp->next;
                k++;
                }else{
                    ListNode * node =  new ListNode(temp->val);
                temp2->next = node;
                temp2 = node;
                temp = temp->next;
                k++;
                }
            }


             ListNode* curr  = head2->next;
         ListNode* prev  = nullptr;
         ListNode* sup ;
        while(curr!=nullptr){
             
            sup= curr->next;
                curr->next = prev;
                prev = curr;
                curr = sup;
        }
        head2=prev;
        temp2 = head2;
        head1=head1->next;

        temp1=head1;
        temp =head;
        k=0;
        while(k<n){
            if(k%2 == 0){
              
              temp->val =temp1->val;
              temp1=temp1->next;
            }
            else{
                 temp->val =temp2->val;
              temp2=temp2->next;
            }
            temp=temp->next;

            k++;
              
        }
       

    


        
    }
};
