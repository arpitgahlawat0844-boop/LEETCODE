class Solution {
public:
    ListNode* getKthNode(ListNode* head, int k){
        ListNode* temp = head;

        while(temp != NULL && k>1){
            k-- ;
            temp = temp->next;
        }
        return temp;
    }

    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* temp = head;
        ListNode* nextNode;
        ListNode* prevNode = NULL;

        while(temp != NULL){
            ListNode* kthNode = getKthNode(temp, k);

            if(kthNode == NULL){
                if(prevNode){
                    prevNode->next = temp;
                }
                break;
            }

            nextNode = kthNode->next;
            kthNode->next = NULL;

            ListNode* prev = NULL;
            ListNode* curr = temp;

            while (curr != NULL) {
                ListNode* next = curr->next;
                curr->next = prev;
                prev = curr;
                curr = next;
            }

            if(temp == head){
                head = kthNode;
            }else{
                prevNode->next = kthNode;
            }
            prevNode = temp;
            temp = nextNode;
        }
        return head;
    }
};