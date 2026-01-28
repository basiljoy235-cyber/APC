#include "main.h"

void division(Dlist *head1, Dlist *tail1,Dlist *head2, Dlist *tail2,Dlist **reshead,  Dlist **restail)
{
    Dlist* subresh = NULL;
    Dlist* subrest = NULL;

    Dlist *newSumH = NULL, *newSumT = NULL;
    Dlist *newQH = NULL, *newQT = NULL;


    Dlist *divresh = NULL, *divrest = NULL;
    Dlist *divsubresh = NULL, *divsubrest = NULL;

    insert_at_first(&subresh, &subrest, 0);

    Dlist *oneh = NULL, *onet = NULL;
    insert_at_first(&oneh, &onet, 1);
    
    insert_at_first(&divsubresh, &divsubrest, 0);

    *reshead = NULL;
    *restail = NULL;

    while(1)
    {

        addition(subresh, subrest, head2, tail2, &newSumH, &newSumT);

        dl_delete_list(&subresh, &subrest);
        subresh = newSumH;
        subrest = newSumT;

        newSumH = NULL;
        newSumT = NULL;

        if(compare(subresh,head1) > 0)
        {
            break;
        }

        addition(divsubresh, divsubrest,oneh, onet,&newQH, &newQT);
        dl_delete_list(&divsubresh, &divsubrest);
        divsubresh = newQH;
        divsubrest = newQT;

        newQH = NULL;
        newQT = NULL;

    }

    *reshead = divsubresh;
    *restail = divsubrest;

   // return SUCCESS;
}
