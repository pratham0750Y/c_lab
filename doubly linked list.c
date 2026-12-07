#include <stdio.h>
#include <stdlib.h>

struct node{
int val;
struct node *prev,*next;
};

typedef struct node node;

node *getnode(int val,node *prev)
{
    node *temp=malloc(sizeof(node));
    temp->val=val;
    temp->prev=prev;
    temp->next=NULL;
    return temp;
}

node *insert(int val,int pos,node *head)
{
    node *temp=head;
    for(int i=0;i<pos;i++)
        if(temp==NULL)
            {
                printf("Invalid position");
                return head;
            }
    node *temp2=temp->next;
    temp->next=getnode(val,temp);
    temp->next->next=temp2;
    if(temp2!=NULL)
        temp2->prev=temp->next;
    return head;
}

node *deletenode(node *head,int val)
{
    if(head==NULL)
    {
        printf("Empty Linked List");
        return NULL;
    }
    node *temp=head;
    while(temp!=NULL&&temp->val!=val)
        temp=temp->next;
    if(temp==NULL)
    {
        printf("Value not in list");
        return head;
    }
    if(temp==head)
        head=temp->next;
    if(temp->prev!=NULL)
        temp->prev->next=temp->next;
    if(temp->next!=NULL)
        temp->next->prev=temp->prev;
    printf("Deleting %d",val);
    free(temp);
    return head;
}

void display(node *head)
{
    if(head==NULL)
        printf("Linked List is empty\n\n");
    else
        {
        for(;head!=NULL;head=head->next)
            printf("%d->",head->val);
        printf("NULL");
        }
}

void main()
{
    node *head=NULL;
    int choice,val,pos;

    printf("1.insert node at position\n");
    printf("2.delete node based on value\n");
    printf("3.display linked list\n");
    printf("4.exit\n\n");

    while(1)
    {
        printf("enter your choice:");
        scanf("%d",&choice);
        switch(choice)
        {
        case 1:
            printf("enter a value:");
            scanf("%d",&val);
            printf("enter the position:");
            scanf("%d",&pos);
            if(head==NULL)
                if(pos==0)
                    head=getnode(val,NULL);
                else
                    printf("invalid position");
            else
                head=insert(val,pos,head);
            break;
        case 2:
            printf("enter value to delete:");
            scanf("%d",&val);
            head=deletenode(head,val);
            break;
        case 3:
            display(head);
            break;
        case 4:
            printf("exiting program");
            exit(0);
        default:
            printf("invalid choice");
        }
        printf("\n\n");
    }
}
