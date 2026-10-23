class Solution {
public:
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        ListNode * dummy = new ListNode(0);
        dummy->next = head;
        ListNode * preleft = dummy;
        ListNode * curr = head;
        for(int i = 1; i < left; i++){
            preleft = preleft->next;
            curr = curr->next;
        }
        ListNode * rfh = curr; // reverse from here-- 
        ListNode * prev = NULL;
        for(int i = 0; i <= right-left; i++){
            ListNode * nextptr = curr->next;
            curr->next = prev ;
            prev = curr;
            curr = nextptr;
        }
        preleft->next = prev;
        rfh->next = curr;
        return dummy->next;
    }
};