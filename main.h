#ifndef MAIN_H
#define MAIN_H

#include<stdio.h>
#include<stdlib.h>
#include<string.h>

#define SUCCESS 0
#define FAILURE -1

typedef struct node
{
    int data;
    struct node *prev;
    struct node *next;
}Dlist;


int insert_at_last(Dlist**head,Dlist**tail,int data);
int insert_at_first(Dlist **head, Dlist **tail, int data);
void print_list(Dlist *head);
void leading_zero(Dlist**head);
int list_length(Dlist*head);
int dl_delete_list(Dlist **head, Dlist **tail);
void swap(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2);
int compare(Dlist *head1, Dlist *head2);

void addition(Dlist *head1,Dlist*tail1,Dlist*head2,Dlist*tail2,Dlist**reshead,Dlist**restail);
void subtraction(Dlist *head1,Dlist*tail1,Dlist*head2,Dlist*tail2,Dlist**reshead,Dlist**restail);
void multiplication(Dlist *head1,Dlist*tail1,Dlist*head2,Dlist*tail2,Dlist**reshead,Dlist**restail);
void division(Dlist *head1,Dlist*tail1,Dlist*head2,Dlist*tail2,Dlist**reshead,Dlist**restail);


#endif