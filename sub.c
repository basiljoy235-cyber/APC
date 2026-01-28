#include "main.h"

void subtraction(Dlist *head1,Dlist*tail1,Dlist*head2,Dlist*tail2,Dlist**reshead,Dlist**restail)
{
    Dlist*temp1=tail1;
    Dlist*temp2=tail2;
    int data;

    while(temp1!=NULL)
    {
        if(temp1!=NULL && temp2!=NULL)
        {
            if(temp1->data < temp2->data)
            {
                temp1->data +=10;
                if(temp1->prev!=NULL)
                    temp1->prev->data-=1;

                data=temp1->data-temp2->data;

            }
            else
            {
                data=temp1->data-temp2->data;
            }
        }
        else if(temp1 && temp2==NULL)
        {
            if(temp1->data < 0)
            {
                temp1->data+=10;
                if(temp1->prev!=NULL)
                    temp1->prev->data-=1;
                data=temp1->data;
            }
            else
                data=temp1->data;
        }
        insert_at_first(reshead,restail,data);
        if(temp1!=NULL)
            temp1=temp1->prev;
        if(temp2!=NULL)
            temp2=temp2->prev;

    }
    
    return;

}