class Solution {
public:
    int pairSum(ListNode* head) {
        vector<int>vec;
        int result=0;
        ListNode* curr=head;
        while(curr!=NULL){
            vec.push_back(curr->val);
            curr=curr->next;
        }
        int i=0;
        int j=vec.size()-1;
        while(i<j){
            result=max(result,vec[i]+vec[j]);
            i++,j--;
        }
        return result;
    }
};