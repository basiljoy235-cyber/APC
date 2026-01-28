#include "main.h"


void multiplication(Dlist *head1,Dlist*tail1,Dlist*head2,Dlist*tail2,Dlist**reshead,Dlist**restail)

{
    Dlist *h1 = NULL;
    Dlist *t1 = NULL;
    Dlist *h2 = NULL;
    Dlist *t2 = NULL;
    Dlist *h3 = NULL;
    Dlist *t3 = NULL;

    Dlist *temp1 = tail1;
    Dlist *temp2 = tail2;

    int count = 0;
    while(temp2)
    {
        int carry = 0;
        int res = 0;
        h2 = NULL;
        t2 = NULL;
        if(count != 0)
        {
            for(int i=0 ; i<count ; i++)
            {
                insert_at_first(&h2, &t2, 0);
            }
        }
        temp1 = tail1;
        
        while(temp1)
        {
            
            res = (temp1->data * temp2->data) + carry;
            carry = res / 10;
            res = res % 10;
            if(count==0)
            {
                insert_at_first(&h1, &t1, res);
            }
            else
            {
                insert_at_first(&h2, &t2, res);
            }
            temp1 = temp1->prev;
        }
        if(carry)
        {
            if (count == 0)
                insert_at_first(&h1, &t1, carry);
            else
                insert_at_first(&h2, &t2, carry);
        }
        if(count)
            {
                addition(h1, t1, h2, t2, &h3, &t3);
                dl_delete_list(&h1, &t1);
                h1 = h3;
                t1 = t3;
                h3 = NULL;
                t3 = NULL;
                dl_delete_list(&h2, &t2);
            }
        temp2 = temp2->prev;
        count++;
    }
    *reshead = h1;
    *restail = t1;
    //return SUCCESS;
}
