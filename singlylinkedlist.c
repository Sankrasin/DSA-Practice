#include<stdio.h>
#include<stdlib.h>
typedef struct node
{
    int data;
    struct node* next;
}ss;

ss* insertatbeg(ss*head)
{
    
    ss* temp;
    temp=(ss*)malloc(sizeof(ss));
    if(temp==NULL)
    {
        printf("Memory Unavailable");
    }
    else if(head==NULL)
    {
        printf("enter the data");
        scanf("%d",&temp->data);
        head=temp;
    }
    else
    {
        printf("enter the data");
        scanf("%d",&temp->data);
        temp->next=head;
        head=temp;
    }
    return head;
}

ss* insertatlast(ss*head)
{
    ss* temp;
    temp=(ss*)malloc(sizeof(ss));
    if(temp==NULL)
    {
        printf("Memory Unavailable");

    }
    else if(head==NULL)
    {
        printf("enter the data");
        scanf("%d",&temp->data);
        head=temp;
    }
    else
    {
        ss*ptr;
        ptr=head;
        while(ptr->next!=NULL)
         ptr=ptr->next;
        temp->next=ptr->next;
        ptr->next=temp;
        
    }
    return head;
}   

ss* display(ss*head)
{
    if(head==NULL)
    printf("Empty Linked List");
    else
    {
        ss*ptr=head;
        while(ptr->next!=NULL)
        {
            printf("%d\n",ptr->data);
            ptr=ptr->next;
        }
        printf("%d",ptr->data);
    }
    return head;
}

int main()
{
    ss* head=NULL;
    int ch;
    do
    {
     printf("Enter 1 for insert at beginning\nEnter 2 for insert at last\nEnter 3 for insert before data\nEnter 4 for insert after data\nEnter 5 for delete from beginning\nEnter 6 for delete from last\nEnter 7 for display");
     scanf("%d",&ch);
     switch(ch)
     {
        case 1:
        head=insertatbeg(head);
        break;

        case 2:
        head=insertatlast(head);
        break;

        /*case 3:
        head=insertbeforedata(head);
        break;

        case 4:
        head=insertafterdata(head);
        break;

        case 5:
        head=deletefrombeg(head);
        break;

        case 6:
        head=deletefromlast(head);
        break;*/

        case 7:
        head=display(head);
        break;

        default:
        printf("Wrong Choice\n");
        break;
     }
    } 
   while(1);
   return 0;
}