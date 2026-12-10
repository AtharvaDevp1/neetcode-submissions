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
        int k = 1;



         ListNode* temp =  head;
         ListNode* prev = nullptr;
         ListNode* next = nullptr;
           ListNode* head1=head;

            int r=2;
            while(r<left){
                temp =temp->next;
                r++;
            }
            ListNode* prevv = temp;
            temp = head;


        while(k<=right){

            if(k>=left){
                next  = temp->next;
                temp->next = prev;
                prev = temp;
                temp = next;
            }else{
                temp = temp->next;
            }
            k++;
            
            
        }
        head = prev;

        ListNode* temp1 = head1;
        k=1;
        while(k!=left){
       temp1 = temp1->next ;
    k++;
        }
        temp1->next = temp;


if(left == 1) return head;
else{
    prevv->next = head;

return head1;
} 
    }
};