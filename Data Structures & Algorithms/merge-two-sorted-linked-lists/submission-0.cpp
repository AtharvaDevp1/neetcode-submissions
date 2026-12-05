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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
       if (list1 == nullptr) return list2;
        if (list2 == nullptr) return list1;

        ListNode* head =new  ListNode();
        
int key;
       
         if(list1->val <= list2->val){
                    head->val = list1->val;
                    list1 = list1->next;
                    key =1;
            }else{
                    head->val = list2->val;
                     list2 = list2->next;
                     key=2;
            }


        ListNode* temp = head;


        while(list1 !=nullptr && list2 !=nullptr){
            ListNode * node = new  ListNode();
            temp->next = node; 
            if(list1->val <= list2->val){
                    node->val = list1->val;
                    list1 = list1->next;
                    key =1;

            }else{
                    node->val = list2->val;
                    list2 = list2->next;
                    key=2;
            }
            temp=node;

        }

        if(key==1){
            while(list2!=nullptr){
                ListNode * node = new  ListNode(list2->val);
                 temp->next = node; 
                
                    list2 = list2->next;
                     temp=node;
               
            }
        }
        else if(key ==2){
             while(list1!=nullptr){
                ListNode * node = new  ListNode(list1->val);
                 temp->next = node; 
                 
                    list1 = list1->next;
                     temp=node;
               
            }
        }

        return head;

    }
};
