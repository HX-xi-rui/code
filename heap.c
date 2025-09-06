#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>
#include<time.h>
# define MAX 5
void  fun(int* p)
{
    p=NULL;
    p=(int*)malloc(sizeof(int)*10);
    printf("%p\n",p);//形参
}
void  fun_1(int** p)
{
    *p=(int*)malloc(sizeof(int)*10);
    printf("%p\n",*p);//可改实参的形参
}
int* fun_2()
{
    int*p=(int*)malloc(sizeof(int)*10);
    return p;
}
int main()
{
   /*srand(time(NULL));
   int arr[]={1,2,3,4,5};
   int*p=malloc(sizeof(int)*MAX);
   memset(p,0,sizeof(int)*MAX);
   memcpy(p,arr,sizeof(int)*MAX);//memmove(目标内存空间有重叠也可用，效率低、安全)
   for(int i=0;i<MAX;i++)
   {
       printf("%d\n",p[i]);
   }
   int a=10;
   memset(&a,0,sizeof(int));
    printf("%d\n",a);
   char b='a';
   memset(&b,'A',sizeof(int));
    printf("%c\n",b);
   free(p);
   int arr_1[]={1,2,3};
   int value=memcmp(arr_1,arr,sizeof(int)*MAX);//=,0;>,-1;<,1
   printf("%d\n",value);*/

   /*int* p=NULL;
   //fun(p);
   //fun_1(&p); or p=fun_2();
   printf("%p\n",p);
   free(p);*/

   /*int** p=(int**)malloc(sizeof(int*)*5);
   for(int i=0;i<5;i++)
   {
       p[i]=(int*)malloc(sizeof(int)*3);
   }
   for(int i=0;i<5;i++)
   {
       for(int j=0;j<3;j++)
       {
           p[i][j]=i+j;
       }
   }
    for(int i=0;i<5;i++)
   {
       for(int j=0;j<3;j++)
       {
           printf("%d\t",*(*(p+i)+j));
       }
       printf("\n");
   }
   for(int i=0;i<5;i++)
   {
       free(p[i]);
   }
   free(p);*/
}