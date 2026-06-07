#include<stdio.h>
#include<stdlib.h>
typedef struct node
{
    struct node* prev;
    int data;
    struct node* next;
}ss;

ss* insertatbeg(ss* head)
{
    ss* temp;
    temp=(ss*)malloc(sizeof(ss));
    if(temp==NULL)
     printf("Memory Unavailable");
    else if(head==NULL)
    {
        printf("Enter the data");
        scanf("%d",&temp->data);
        head=temp;
    }
    else
    {
        printf("Enter the data");
        scanf("%d",&temp->data);
        head->prev=temp;
        temp->next=head;
        head=temp;   
    }
    return head;
}

ss* insertatlast(ss* head)
{
    ss* temp;
    temp=(ss*)malloc(sizeof(ss));
    if(temp==NULL)
     printf("Memory Unavailable");
    else if(head==NULL)
    {
        printf("Enter the data");
        scanf("%d",&temp->data);
        head=temp;
    }
    else
    {
        ss* p1=head;
        printf("Enter the data");
        scanf("%d",&temp->data);
        while(p1->next!=NULL)
        {
            p1=p1->next;
        }
        temp->prev=p1;
        p1->next=temp;
    }
    return head;
}

ss* insertbeforedata(ss* head)
{
    int x;
    ss* p1=head;
    ss* temp;
    temp=(ss*)malloc(sizeof(ss));
    if(head==NULL)
     printf("Link List Empty\n");

    else if(head->next!=NULL)
    {
        printf("Enter the data");
        scanf("%d",&temp->data);
        head->prev=temp;
        temp->next=head;
        head=temp; 
    } 
    else
    {
         printf("Enter the data before which a node is to be inserted\n");
         scanf("%d",&x);
        while(p1->next!=NULL)
        {
            p1=p1->next;
            if(p1->data==x)
            break;
        }
        p1=p1->prev; 
        printf("Enter the data");
        scanf("%d",&temp->data);
        temp->prev=p1;
        temp->next=p1->next;
        p1->next=temp;
        (temp->next)->prev=temp;
    }
    return head;
}

ss* insertafterdata(ss* head)
{
    int x;
    if(head==NULL)
     printf("Link List Empty\n");
    else
    {
         printf("Enter the data after which a node is to be inserted\n");
         scanf("%d",&x);
         ss* p1=head;
         ss* temp;
         temp=(ss*)malloc(sizeof(ss));
        while(p1->next!=NULL)
        {
            p1=p1->next;
            if(p1->data==x)
            break;
        }
        printf("Enter the data");
        scanf("%d",&temp->data);
        temp->prev=p1;
        temp->next=p1->next;
        p1->next=temp;
        (temp->next)->prev=temp;
    }
    return head;
}

ss* display(ss* head)
{
    ss* p1;
    p1=head;
    if(head==NULL)
     printf("Empty Linked List\n");

    else
    {
        while(p1)
        {
            printf("%d\n",p1->data);
            p1=p1->next;
        }
    }
    return head;
}

int main()
{
    ss* head=NULL;
    int ch;
    do
    {
     printf("Enter 1 for insert at beginning\nEnter 2 for insert at last\nEnter 3 for insert before data\nEnter 4 for insert after data\nEnter 5 for display\n");
     scanf("%d",&ch);
     switch(ch)
     {
        case 1:
        head=insertatbeg(head);
        break;

        case 2:
        head=insertatlast(head);
        break;

        case 3:
        head=insertbeforedata(head);
        break;

        case 4:
        head=insertafterdata(head);
        break;

        case 5:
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