#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#define size 100

typedef struct{
int key;
char name[50];
int isOccupied;
}record;

record table[size];

int hash(int key)
{
    return key%size;
}

void insert(int key,char name[])
{
    int i;
    for(i=hash(key);i<100&&table[i].isOccupied;i++)
        if(table[i].key==key)
    {
        printf("key already exists");
        return;
    }
    if(i<100)
    {
        table[i].key=key;
        strcpy(table[i].name,name);
        table[i].isOccupied=1;
        printf("Inserted record at address %02d",i);
    }
    else
        printf("table overflow");
}

void search(int key)
{
    int i=hash(key);
    for(;i<100&&table[i].key!=key;i++);
    if(i<100)
        printf("employee details\nkey=%d\nname=%s",key,table[i].name);
    else
        printf("key not found");
}

void showtable()
{
    printf("Table contents\n");
    printf("Address   key    Name\n");
    printf("--------------------\n");
    for(int i=0;i<100;i++)
        if(table[i].isOccupied)
    printf("%02d        %04d   %s\n",i,table[i].key,table[i].name);
}
void main()
{
    printf("1.insert\n2.search\n3.display table\n4.exit");
    int choice,key;
    char name[50];
    do{
        printf("\n\nenter your choice:");
        scanf("%d",&choice);

        switch(choice)
        {
        case 1:
            printf("enter key:");
            scanf("%d",&key);
            printf("enter name:");
            scanf("%s",name);
            insert(key,name);
            break;
        case 2:
            printf("enter key:");
            scanf("%d",&key);
            search(key);
            break;
        case 3:
            showtable();
            break;
        case 4:
            printf("exiting program");
            exit(0);
        }
    }while(choice!=4);
}
