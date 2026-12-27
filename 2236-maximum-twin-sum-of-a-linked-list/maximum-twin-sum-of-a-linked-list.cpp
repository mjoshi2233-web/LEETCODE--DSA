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
    int pairSum(ListNode* head) {
      ListNode* slow=head;
      ListNode* fast=head->next;
      while(fast->next!=NULL){
        slow=slow->next;
        fast=fast->next->next;

      }
      ListNode* temp=slow->next;
      slow->next=NULL;
      ListNode* prev=NULL;
      while(temp!=NULL){
        ListNode* x=temp->next;
        temp->next=prev;
        prev=temp;
        temp=x;
        
      }
      slow=prev;
      int ans=INT_MIN;
      while(head){
        ans=max(ans,(head->val+slow->val));
        head=head->next;
        slow=slow->next;
        
      }
      return ans;
      }
};
        