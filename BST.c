#include<stdio.h>
#include<stdlib.h>
typedef struct treetype
{
    int data;
    struct tree*left;
    struct tree*right;
}tree;


void insert(tree*root,int data)
{
    tree*newnode;
    if(root==NULL)
    {
        newnode=(tree*)malloc(sizeof(tree));
        newnode->data=data;
        newnode->left=NULL;
        newnode->right=NULL;
        root=newnode;
    }
    else 
    {
        if(data<(root->data))
        insert((root->left),data);
    
        else(data>(root->data))
        insert((root->right),data);
    }
}


void displayinorder(tree*root)
{
    if(root!=NULL)
    {
        displayinorder(root->left);
        printf("%d",root->data);
        displayinorder(root->right);
    }
}


void displaypreorder(tree*root)
    if(root!=NULL)
    {
        printf("%d",root->data);
        displaypreorder(root->left);
        displaypreorder(root->right);
    }
}


void displaypostorder(tree* root)
{
    if(root!=NULL)
    {
        displaypostorder(root->left);
        displaypostorder(root->right);
        printf("%d",root->data);
    }
}


int main()
{
    tree* root=NULL; 
    int ch,value;
    do
    {
     printf("Enter 1 for insert a node\nEnter 2 for delete a node\nEnter 3 for display in pre-order\nEnter 4 for display in post-order\nEnter 5 for display in in-order\n");
     scanf("%d",&ch);
     switch(ch)
     {
        case 1:
        printf("Enter the value you want to insert");
        scanf("%d",&value);
        insert(root,value);
        break;

/*        case 2:
        root=insertatlast(root);
        break;
*/
        case 3:
        displaypreorder(root);
        break;

        case 4:
        displaypostorder(root);
        break;

        case 5:
        displayinorder(root);
        break;


        default:
        printf("Wrong Choice\n");
        break;
     }
    } 
   while(1);
   return 0;
}     