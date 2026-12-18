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
    if(lists.size() == 0)
    return nullptr;

    while(lists.size() > 1)
    {
        std::vector<ListNode*> newLists;
        for(int i = 0 ;  i < lists.size() ; i +=2)
        {
            ListNode *l1 = lists[i];
            ListNode *l2 = i+1 < lists.size() ? lists[i+1] : nullptr;
            ListNode *merged = mergeLists(l1,l2);
            newLists.emplace_back(merged);
        }

        lists = newLists;
    }

    return lists[0];
    }

    ListNode* mergeLists(ListNode* l1 , ListNode *l2)
    {
        if(!l1)
        return l2;
        if(!l2)
        return l1;
        ListNode *head = nullptr , *tail = nullptr;
        ListNode *temp = nullptr;
        if(l1->val < l2->val)
        {
            temp = l1;
            head = temp;
            l1 = l1->next;
            temp->next = nullptr;
        }
        else
        {
            temp = l2;
            head = temp;
            l2 = l2->next;
            temp->next = nullptr;
        }

        tail = head;
        while(l1 && l2)
        {
            if(l1->val < l2->val)
            {
                temp = l1;
                tail->next = temp;
                tail = tail->next;
                l1 = l1->next;
                temp->next = nullptr;
            }
            else
            {
                temp = l2;
                tail->next = temp;
                tail = tail->next;
                l2 = l2->next;
                temp->next = nullptr;
            }
        }

        if(l2)
        tail->next = l2;
        if(l1)
        tail->next = l1;

        return head;
    }
};