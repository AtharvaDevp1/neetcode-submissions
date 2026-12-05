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
    bool hasCycle(ListNode* head) {

       if( head == nullptr || head->next == nullptr || head->next->next == nullptr
        ){
        return false;
    }
    

        ListNode* itr1=head->next;
        ListNode* itr2=head->next->next;
        while(itr2->next != nullptr && itr2->next->next != nullptr)
        {
                
            if(itr1 == itr2){
                return true;
            }
            itr1=itr1->next;
       itr2=itr2->next->next;
        }
        return false;
    }
};
