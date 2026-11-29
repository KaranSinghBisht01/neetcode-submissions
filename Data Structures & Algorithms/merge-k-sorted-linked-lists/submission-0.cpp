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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if(lists.empty()){
            return nullptr;
        }
        return divide(0,lists.size()-1,lists);
    }
    ListNode* divide(int l,int r,vector<ListNode*>& lists){
        if(l>r) return NULL;
        if(l==r) return lists[l];
        int mid=l+(r-l)/2;
        ListNode* left=divide(l,mid,lists);
        ListNode* right=divide(mid+1,r,lists);

        return merge(left,right);
    }
    ListNode* merge(ListNode* left,ListNode* right){
        ListNode dummy(0);
        ListNode* curr=&dummy;

        while(left && right){
            if(left->val<right->val){
                curr->next=left;
                left=left->next;
                curr=curr->next;
            }
            else{
                curr->next=right;
                curr=curr->next;
                right=right->next;
            }
        }

        while(left){
            curr->next=left;
            curr=curr->next;
            left=left->next;
        }
        while(right){
            curr->next=right;
            curr=curr->next;
            right=right->next;
        }
        return dummy.next;
    }
};
