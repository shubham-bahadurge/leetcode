class Solution {
public:
    bool isPalindrome(ListNode* head) {
        stack<int> st;

        // Pass 1: push all values
        ListNode* temp = head;
        while (temp != NULL) {
            st.push(temp->val);
            temp = temp->next;
        }

        // Pass 2: compare front with back
        temp = head;
        while (temp != NULL) {
            if (temp->val != st.top()) {
                return false;
            }
            st.pop();
            temp = temp->next;
        }

        return true;
    }
};