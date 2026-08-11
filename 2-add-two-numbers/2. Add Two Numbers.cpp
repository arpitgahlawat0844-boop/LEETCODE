class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* temp1 = l1;
        ListNode* temp2 = l2;

        int carry = 0;
        ListNode* dummy = new ListNode(0);
        ListNode* temp = dummy;

        while (temp1 || temp2 || carry) {
            int sum = carry;

            if (temp1) {
                sum += temp1->val;
                temp1 = temp1->next;
            }

            if (temp2) {
                sum += temp2->val;
                temp2 = temp2->next;
            }

            carry = sum / 10;

            ListNode* nh = new ListNode(sum % 10);
            temp->next = nh;
            temp = temp->next;
        }

        return dummy->next;
    }
};