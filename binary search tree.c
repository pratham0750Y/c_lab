#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left,*right;
};

typedef struct node node;

node* createnode(int value)
{
    node *newnode=(struct node*)malloc(sizeof(node));
    newnode->left=newnode->right=NULL;
    newnode->data=value;
    return newnode;
}

node* insert(node *root,int val)
{
    if(root==NULL)
        return createnode(val);

    if(val<root->data)
        root->left=insert(root->left,val);
    else if (val>root->data)
        root->right=insert(root->right,val);

    return root;
}


void inorder(node *root) {
    if (root!=NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

void preorder(node *root) {
    if (root!=NULL)
    {
        printf("%d ",root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(node *root) {
    if (root!=NULL)
    {
        postorder(root->left);
        postorder(root->right);
        printf("%d ",root->data);
    }
}

void main()
{
    node *root = NULL;
    int n,value;

    printf("Enter the number of elements to insert: ");
    scanf("%d",&n);

    printf("Enter %d integers:\n", n);
    for(int i=0;i<n;i++)
    {
        scanf("%d",&value);
        root=insert(root,value);
    }

    printf("\nIn-order: ");
    inorder(root);

    printf("\nPre-order :");
    preorder(root);

    printf("\nPost-order:");
    postorder(root);
    printf("\n");

}

