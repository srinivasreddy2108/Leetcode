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
    ListNode *detectCycle(ListNode *head) {
        unordered_map<ListNode*,bool>mpp;
        ListNode* temp=head;
        while(1){
            if(mpp[temp]==1){
                return temp;
            }
            else{
            mpp[temp]=1;
            }
            if(temp!=NULL){
            temp=temp->next;
            }
            else{
                break;
            }
        }
        return NULL;
    }
};