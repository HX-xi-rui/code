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
int main()
{
    List* head;
    List* node1;
    List* node2;
    List* node3;
    head = (List*)malloc(sizeof(List));
    node1 = (List*)malloc(sizeof(List));
    node2 = (List*)malloc(sizeof(List));
    node3= (List*)malloc(sizeof(List));
    head->data = 0;
    head->next = node1;
    node1->data = 1;
    node1->next = node2;
    node2->data = 2;
    node2->next = node3;
    node3->data = 3;
    node3->next = NULL;
    while (head != NULL)
    {
        printf("%d ", head->data);
        head = head->next;
    }

}