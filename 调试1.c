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