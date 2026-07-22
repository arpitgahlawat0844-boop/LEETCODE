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
    bool isPalindrome(ListNode* head) {
        if(head==nullptr || head->next==nullptr) return true;
      ListNode* slow = head;
      ListNode* fast = head;
      while(fast->next && fast->next->next){
        slow = slow->next;
        fast = fast->next->next;
      }     
      ListNode* temp = slow->next;
      ListNode* prev = nullptr;
      while(temp!=nullptr ){
       ListNode* front = temp->next;
        temp->next = prev;
        prev = temp;
        temp = front;
      } 
      ListNode* head2 = prev;
      ListNode* head1 = head;
      while(head2!=nullptr){
        if(head1->val != head2->val) return false;
        head1 = head1->next;
        head2 = head2->next;
      }
      return true;
    }
};