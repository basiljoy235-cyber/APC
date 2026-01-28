/*
-----Description-----
    Name        : APC Project
    Date        : 31-12-2025
    AUTHOR      : BASIL JOY

    Project Description     :
        Perform Addition, Subtraction, Multiplication,  and Division of Signed and Unsigned numbers.
*/

#include "main.h"

int main(int argc, char*argv[])
{
    Dlist *head1 =NULL;
    Dlist *tail1=NULL;
    Dlist *head2=NULL;
    Dlist *tail2=NULL;
    Dlist *reshead=NULL;
    Dlist *restail=NULL;

    if(argc != 4)
    {
        printf("ERROR : \nFormat:->  ./a.out <Number1> <Operation> <Number2>\n");
        return FAILURE;
    }

    int i=0,j=0, data,c1,c2;
    int sign1 = 0;
    int sign2 = 0;
    if(argv[1][0] == '-')
    {
        sign1 = 1;
        i++;
    }
    while(argv[1][i])
    {
        data=argv[1][i]-'0';
        insert_at_last(&head1,&tail1,data);
        i++;
    }
    leading_zero(&head1);
    //print_list(head1);
    if(argv[3][0] == '-')
    {
        sign2 = 1;
        j++;
    }
    while(argv[3][j])
    {
        data=argv[3][j]-'0';
        insert_at_last(&head2,&tail2,data);
        j++;
    }
    leading_zero(&head2);
    //print_list(head2);

    Dlist*temp=NULL;

    switch(argv[2][0])
    {
        case '+':
            printf("Result :     %s + %s = ", argv[1], argv[3]);
            if(sign1 == sign2)
            {
                addition(head1, tail1, head2, tail2, &reshead, &restail);
                if(sign1 && sign2)
                {
                    printf("-");
                }
                leading_zero(&reshead);
                print_list(reshead);
                printf("\n");
                break;
            }
            else
            {
                int cmp = compare(head1, head2);

                if (cmp == 0)
                {
                    printf("0");
                }
                else if (cmp > 0)
                {
                    subtraction(head1, tail1, head2, tail2, &reshead, &restail);
                    if (sign1 )
                        printf("-");
                    leading_zero(&reshead);
                    print_list(reshead);
                }
                else
                {
                    subtraction(head2, tail2, head1, tail1, &reshead, &restail);
                    if (sign2 )
                        printf("-");
                    leading_zero(&reshead);

                    print_list(reshead);
                }
            }

            printf("\n");
            break;
            
        case '-':
        //     c1=list_length(head1);
        //     c2=list_length(head2);
        //     if(c1>c2)
        //         subtraction(head1,tail1,head2,tail2,&reshead,&restail);
        //     else if(c1 < c2)
        //     {
        //         temp=head1;
        //         head1=head2;
        //         head2=temp;

        //         temp=tail1;
        //         tail1=tail2;
        //         tail2=temp;

        //         subtraction(head1,tail1,head2,tail2,&reshead,&restail);
        //     }
        //     else
        //     {
        //         int i=0;
        //         while(argv[1][i])
        //         {
        //             if(argv[1][i]>argv[3][i])
        //                 {
        //                     subtraction(head1,tail1,head2,tail2,&reshead,&restail);
        //                     break;
        //                 }
        //             else if(argv[1][i] < argv[3][i])
        //             {
        //                 temp=head1;
        //                 head1=head2;
        //                 head2=temp;

        //                 temp=tail1;
        //                 tail1=tail2;
        //                 tail2=temp;

        //                 subtraction(head1,tail1,head2,tail2,&reshead,&restail);
        //                 break;
        //             }
        //             i++;
        //         }
        //         insert_at_first(&reshead,&restail,0);
        //     }
        //     leading_zero(&reshead);
        //     print_list(reshead);
        //     break;  

      
        {
            printf("Result :     %s - %s = ", argv[1], argv[3]);
            sign2 = !sign2;   
            if (sign1 == sign2)
            {
                addition(head1, tail1, head2, tail2, &reshead, &restail);
                if (sign1)
                {
                    printf("-");
                }
                print_list(reshead);
            }
            else
            {
                int cmp = compare(head1, head2);
                if (cmp == 0)
                {
                    printf("0");
                }
                else if (cmp > 0)
                {
                    subtraction(head1, tail1, head2, tail2, &reshead, &restail);
                    if (sign1)
                    {
                        printf("-");
                    }
                    print_list(reshead);
                }
                else
                {
                    subtraction(head2, tail2, head1, tail1, &reshead, &restail);
                    if (sign2)
                    {
                        printf("-");
                    }
                    print_list(reshead);
                }
            }

            printf("\n");
            break;
        }
        case '*':
        case 'x':
        case 'X':
        {
            printf("Result :     %s X %s = ", argv[1], argv[3]); 
            multiplication(head1, tail1, head2, tail2, &reshead, &restail);
            leading_zero(&reshead);
            if(sign1^sign2)
            {
                printf("-");
            }
            print_list(reshead);
            printf("\n");
            break;
        }
        case '/':
            {
                int cmp = compare(head1, head2);
                if(cmp == FAILURE || !(strcmp(argv[3],"0")))
                {
                    printf("Invalid : cannot do division\n");
                    break;
                }
                printf("Result :     %s / %s = ", argv[1], argv[3]); 
                division(head1, tail1, head2, tail2, &reshead, &restail);
                if(sign1^sign2)
                {
                    printf("-");
                }
                print_list(reshead);
                printf("\n");
                break;
            }
        default :
            break;

    }
}
