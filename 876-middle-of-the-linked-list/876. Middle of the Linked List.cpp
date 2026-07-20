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
    ListNode* middleNode(ListNode* head) {
        ListNode* temp = head;
        ListNode* temp2 = head;
        int cnt=0;
        int cnt2=1;
        while(temp!=nullptr){
            temp = temp->next;
            cnt++;
        }
        int mid = (cnt+2)/2;
        while(cnt2<mid){
            temp2 = temp2->next;
            cnt2++;
        }
        return temp2;
    }
};