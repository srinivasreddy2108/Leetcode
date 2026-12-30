/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    int numComponents(ListNode* head, vector<int>& nums) {
        unordered_map<int,int>mpp;
        for(int i=0;i<nums.size();i++){
            mpp[nums[i]]++;
        }
        ListNode* temp=head;
        ListNode* prev=NULL;
        int count=0;
        while(temp->next){
            temp=temp->next;
        }
        temp->next=new ListNode(-1);
        temp=head;
        bool flag=0;
        while(temp){
            if(mpp[temp->val]){
                //nothing
                flag=1;
            }
            else{
                if(flag){
                count++; 
                }
                flag=0;  
            }
            temp=temp->next;
        }
        return count;
    }
};