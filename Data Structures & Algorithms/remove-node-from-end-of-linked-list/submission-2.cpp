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
    ListNode* reverseList(ListNode* head) {
        if(!head || !(head->next)){
            return head;
        }
        ListNode* l = nullptr;
        while(head){
            ListNode* li = head->next;
            head->next=l;
            l=head;
            head=li;
        }
        return l;
    }
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if(!head || (head->next==NULL && n==1)){
            return NULL;
        }
        ListNode* lis = reverseList(head);
        if(n==1){
            ListNode* temp = lis;
            lis = lis->next;
            delete temp;
            return reverseList(lis);
        }
        ListNode* li = lis;
        int cnt=1;
        while(lis){
            if(cnt+1==n){
                ListNode* temp = lis->next;
                lis->next = temp->next;
                delete temp;
                break;
            }
            cnt++;
            lis=lis->next;
        }
        return reverseList(li);
    }
};
