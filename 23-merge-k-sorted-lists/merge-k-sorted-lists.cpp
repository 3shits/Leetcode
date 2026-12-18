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
        ListNode *head = nullptr;
        ListNode *tail = nullptr;
        
        while(1)
        {
            int ind = -1;
            for(int i = 0 ; i < lists.size() ; i++)
            {
                if(lists[i] != nullptr)
                {
                    ind = i;
                    break;
                }
            }
            
            if(ind == -1)
            break;

            for(int i = 0 ;  i < lists.size() ; i++)
            {
                ListNode *h = lists[i];
                if(!h)
                continue;
                
                if(lists[ind]->val > h->val)
                {
                    ind = i;
                }
            }

            ListNode *min = lists[ind];
            lists[ind] = lists[ind]->next;
            min->next = nullptr;
            
            if(!head)
            {
                head = min;
                tail = head;
            }
            else
            {
               tail->next = min;
               tail = tail->next;
            }
        }
    
    return head;
    }
};