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
    bool hasCycle(ListNode *head) {
        ListNode* temp = head;
        unordered_map<ListNode*,int> mmp;
        while(mmp.find(temp)== mmp.end() && temp!=nullptr){
            mmp[temp]=1;
            temp = temp->next;
        }
        if(mmp.find(temp)!=mmp.end()) return true;
        return false;
    }
};