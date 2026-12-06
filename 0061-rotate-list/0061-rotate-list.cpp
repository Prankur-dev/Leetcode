class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {
        if(head==NULL || head->next==NULL || k==0){
            return head;
        }
        int l=1;
        ListNode* origTail=head;
        while(origTail->next!=NULL){
            origTail=origTail->next;
            l++;
        }
        k=k%l;
        if(k==0){
            return head;
        }

        origTail->next=head;
        int remain=l-k;
        ListNode* newTail=head;
        for(int i=1;i<remain;i++){
            newTail=newTail->next;
        }
        ListNode* newHead=newTail->next;
        newTail->next=NULL;

        return newHead;
    }

};