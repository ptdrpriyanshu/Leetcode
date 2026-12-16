class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        int digit=0;
        int carry=0;
        ListNode *dummy=new ListNode(-1);
        ListNode *temp=dummy;
        while(l1!=NULL && l2!=NULL)
        {
            int sum=l1->val+l2->val+carry;
            digit=sum%10;
            carry=sum/10;
            temp->next=new ListNode(digit);

            l1=l1->next;
            l2=l2->next;
            temp=temp->next;

        }
        while(l1!=NULL)
        {
            int sum=l1->val+carry;
            digit=sum%10;
            carry=sum/10;
            temp->next=new ListNode(digit);

            l1=l1->next;
           
            temp=temp->next;

        }
        while(l2!=NULL)
        {
            int sum=l2->val+carry;
            digit=sum%10;
            carry=sum/10;
            temp->next=new ListNode(digit);

           
            l2=l2->next;
            temp=temp->next;

        }

        if(carry)
        {
             temp->next=new ListNode(carry);
        }

        return dummy->next;
    }
};