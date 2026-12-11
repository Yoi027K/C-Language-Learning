struct ListNode *reverse( struct ListNode *head )
{
    struct ListNode * prev;
    struct ListNode * cur;
    cur = head;
    prev = NULL;
    while(cur!=NULL){
        struct ListNode* next = cur->next;
        cur->next = prev;
        prev = cur;
        cur = next;
    }
    return prev;
}