#include "main.h"

void addition(Dlist *head1,Dlist*tail1,Dlist*head2,Dlist*tail2,Dlist**reshead,Dlist**restail)
{
    Dlist*temp1=tail1;
    Dlist*temp2=tail2;
    int carry=0;


    while(temp1!=NULL || temp2!=NULL)
    {   
        int data=0;
        if(temp1!=NULL && temp2!=NULL)
        {
            if((data=temp1->data + temp2->data +carry) >9)
            {
                data=data-10;
                carry=1;
            }
            else
                carry=0;
        }
        else if(temp1!=NULL && temp2==NULL)
        {
            if((data=temp1->data +carry) > 9)
            {
                data=data-10;
                carry=1;
            }
            else
                carry=0;
        }
        else if(temp1!=NULL && temp2==NULL)
        {
             if((data=temp2->data +carry) > 9)
            {
                data=data-10;
                carry=1;
            }
            else
                carry=0;
        }

        insert_at_first(reshead,restail,data);

        if(temp1!=NULL)
            temp1=temp1->prev;
        if(temp2!=NULL)
            temp2=temp2->prev;
    }
    if(carry==1)
        insert_at_first(reshead,restail,carry);

}