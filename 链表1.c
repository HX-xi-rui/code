#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>
#include<time.h>
struct Linknode
{
    int data;
    struct Linknode* next;
};
typedef struct Linknode List;
List* InitLink()
{
    List* head=(List*)malloc(sizeof(List));
    List* tail= (List*)malloc(sizeof(List));
    head->data=0;
   // head->next=NULL;
    tail=head;
    while(1)
    {
        int num;
        scanf("%d",&num);
        if(num==-1) break;

        List*new=(List*)malloc(sizeof(List));
        new->data=num;
        new->next=NULL;
        
        tail->next=new;
        tail=new;
    }
    return head;
}
void PrintfLink(List* head)
{
       while(head->next!=NULL)
       {
           head=head->next;
           printf("%d ",head->data);
       }
       printf("\n");
}
void InsertLink(List* head,int pos,int num)
{
    List* new=(List*)malloc(sizeof(List));
    new->data=num;
    new->next=NULL;
    List* p=head;
    while(pos-->1)
    {
        p=p->next;
    }
    new->next=p->next;
    p->next=new;
}
void ReverseLink(List* head,int old,int new)
{
    List* p=(List*)malloc(sizeof(List));
    p=head;
    while(p->next!=NULL)
    {
        p=p->next;
         if(p->data==old)
         {
            p->data=new;
         }
    }
}
void DeleteLink_palce(List* head,int pos)
{
    List* p=(List*)malloc(sizeof(List));
    p=head;
    while(pos-->1)
    {
        p=p->next;
    }
    p->next=p->next->next;
}
void DeleteLink_num(List* head,int num)
{
     List* p=(List*)malloc(sizeof(List));
     p=head;
     while(p->next!=NULL)
     {
        if(p->next->data==num)
        {
            p->next=p->next->next;
        }
        else
        {
            p=p->next;
        }
     }
}
void ClearLink(List* head)
{
    while(head->next!=NULL)
    {
        free(head->next);
        head=head->next;
    }
}
int main()
{
      List* head=InitLink();
      //InsertLink(head,2,3);
      //ReverseLink(head,2,5);
      //DeleteLink_palce(head,2);
      //DeleteLink_num(head,3);
      PrintfLink(head);  
      ClearLink(head);
} 