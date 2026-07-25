/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        unordered_map<ListNode*,int> mmp;
        ListNode* tempA = headA;
        ListNode* tempB = headB;
        while(tempA || tempB ) {
            if(mmp.find(tempA)==mmp.end()) {
                if(tempA!=nullptr){
                mmp[tempA]=1;
                tempA = tempA->next;}
            }
             if(mmp.find(tempB)==mmp.end()) {
                if(tempB!=nullptr){
                mmp[tempB]=1;
                tempB = tempB->next;}
                }
            if(mmp.find(tempB)!=mmp.end()) return tempB;
            if(mmp.find(tempA)!=mmp.end()) return tempA;
            
        }
        return nullptr;
    }
};