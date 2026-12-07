#include <stdio.h>
#include <stdlib.h>

struct node{
int val;
struct node *next;
};

typedef struct node node;

node *ll=NULL,*temp;

node *getnode(int val)
{
   temp=malloc(sizeof(node));
   temp->val=val;
   temp->next=NULL;
   return temp;
}

node *getlast()
{
    temp=ll;
    while(temp->next->next!=NULL)
        temp=temp->next;
    return temp;
}

void push(int val)
{
    if(ll==NULL)
        ll=getnode(val);
    else if(ll->next==NULL)
        ll->next=getnode(val);
    else
        getlast()->next->next=getnode(val);
}

node *pop()
{
    if(ll==NULL)
        {
            printf("linked list is empty");
            return NULL;
        }
    else if(ll->next=NULL)
    {
        temp=ll;
        ll=NULL;
        return temp;
    }
    else
    {
        temp=getlast()->next;
        getlast()->next=NULL;
    }
    return temp;
}




