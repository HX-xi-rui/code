#ifndef __MAXA_H__
#define __MAXA_H__
//申明语句
#endif
//申明语句

#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>
#include<time.h>
//const int a=10;//a不可修改
int my_strlen(char*ch)
{
	int len=0;
	while(*(ch+len))
	{
		len++;
	}
	return len;
}
void my_swap(int*a,int*b)
{  
	  int temp;
	 temp=*a;
	 *a=*b;
	 *b=temp;
}
void my_strcpy(char ch1[],char ch2[])//* 与 [] 对数组是一样的效果
{
     while(*(ch1++)=*(ch2++));
	   /*int i=0;
	   while(*(ch2+i))
	   {
	      *(ch1+i)=*(ch2+i);
		  i++;
	   }*(ch1+i)=0;
	   or
	   while(*ch2)
	   {
		*ch1=*ch2;
		ch1++;ch2++;
	   }
	   */

	   
}
void Bubblesort(int* a,int len)
{
	for(int i=0;i<len;i++)
	{
		for(int j=i+1;j<len;j++)
		{
            if(*(a+i)>=*(a+j))
			my_swap(a+i,a+j);
		}
	}
}
void my_strcat(char* ch,char* ch_1)
{
     int len=my_strlen(ch);
	 int i=0;
	 while(*(ch_1+i)!='\0')
	 {
		*(ch+len+i)=*(ch_1+i);
		i++;
	 }
	 *(ch+len+i)=0;//调整结束符
}
char* my_strchr(char* str,char ch)
{
	int i=0;
	while(*(str+i))
	{
		if(*(str+i)==ch)
		{
           return &str[i];
		}
		i++;
	}
	return NULL;
}
char* my_strstr(char* str,char* str_1)//hello lo
{
	int len=my_strlen(str_1);
	int i=0;
      while(*(str+i))
	  {
           if(*(str+i)==str_1[0])
		   {
			int num=0;
			do
			{
				num++;
                if(num==len)
                return &str[i];
			}while(*(str+i+num)==*(str_1+num));
		   }
		   i++;
	  }
	  return NULL;
}
void remove_space(char* str)
{
	int i=0;
	int j=0;
	while(*(str+i))
	{
		if(*(str+i)!=' ')
		{
			*(str+j)=*(str+i);
			j++;
		}
		else
		{
            i++;
		}
	}
	*(str+j)=0;
}
int main()
{
	/*int a=10;
	int* p;
	int** q;
	p=&a;
	q=&p;
	printf("%p\n",p);//a的地址
	printf("%p\n",q);//p的地址
	printf("%d\n",*p);//a的值
	printf("%p",*q);//a的地址*/

    /*int a=10;
	int* p=&a;
    *p=100;//指针修改变量值
     printf("%p\n",p);
	 printf("%d\n",*p);
	 printf("%d\n",a);*/

    /*int* p=;//野指针可能报错
	 int*q =NULL;//空指针,不可操作
	 printf("%d\n",q);
	*/

    char ch[]="hello world";
	*(ch+4)=0;
	printf("%s\n",ch);//截断字符串(ch+i)后续为0

    /*int a=10;
	void* p;//万能指针
     p=&a;
	 printf("%d\n",*(int*)p);
    *(int*)p=100;
	 printf("%d\n",*(int*)p);*/

	/*int a=10,b=20;
	const int* p=&a;//能修改指针变量的值，不能修改指针对应内存空间的值
	p=&b;
	printf("%d\n",*p);
	int* const q=&a;//不能修改指针变量的值，能修改指针对应内存空间的值
	*q=100;
	printf("%d\n",a);
	const int*const r=&a;//均不可修改
	*/

    /*int a[]={1,2,3,4,5,6,7,8};
    int* p=a;
	int* q=a;
	printf("%d\n",*p);
	for(int i=0;i<8;i++)
	{
       printf("%d %d %d %d\n",p[i],*(a+i),*(p+i),*q++);
	}
    *///指针与数组
	
    /*char ch[]="Hello world";
	char ch_1[100]={0};
	my_strcpy(ch_1,ch);//strcpy
    printf("%s\n",ch_1);*///copy

	/*char ch[]="Hello ";char ch_1[]="world";
	my_strcat(ch,ch_1);
	printf("%s\n",ch);*///接字符串
	
	/*int a[]={1,2,3,4,5,6,7,8};
	int* p=&a[3];
	printf("%d %d\n",p[-2],*(p-2));//指针操作数组允许下标是负数，表示偏移*/

	/*int a=10,b=20,c=30;
	int* p[3]={&a,&b,&c};
	for(int i=0;i<3;i++)
	{
		printf("%d\n",*p[i]);
	}*///指针数组

    /*int a=10,b=20;
	int* p=&a;
	int** pp=&p;
	 *pp=&b;
	printf("%d %d\n",*p,**pp);
    **pp=100;
	printf("%d %d\n",*p,**pp);*///二级指针...多级指针
	
    /*int a[]={1,2,3},b[]={4,5,6},c[]={7,8,9};
	int* p[]={a,b,c};
	int** pp=p;
   for(int i=0;i<3;i++)
   {
	   printf("%d\n",*p[i]);
   }
   for(int i=0;i<3;i++)
   {
	  for(int j=0;j<3;j++)
     {
	    printf("%d ",p[i][j]);//(plus)指针数组等价于二维数组等价于二级指针
		//printf("%d ",*(p[i]+j));
		//printf("%d ",*(pp[i]+j));
		//printf("%d ",*(*(p+i)+j));
		//printf("%d ",*(*(pp+i)+j));
     }printf("\n");
   } */

   /*int a=10,b=20;
    my_swap(&a,&b);
	printf("%d %d\n",a,b);
   int arr[]={7,4,8,2,1,5,6,3};
   Bubblesort(arr,sizeof(arr)/sizeof(arr[0]));
   for(int i=0;i<8;i++)
   printf("%d ",*(arr+i));*///与函数传值

    /*char str[]="hello world";
    char* p=my_strchr(str,'o');
	if(p==NULL)
    {
		printf("not found");
	}
	else
	{
        printf("%d\n",p-&str[0]);
		printf("%s\n",p);
	}*///查找相同字符
    
    /*char str[]="hello world";
	char str_1[]="lo";
	char*p=my_strstr(str,str_1);
	printf("%d\n",p-&str[0]);
	printf("%s\n",p);*///查找相同字符串

	/*char ch[]="h  e l lo  w   o r l d";
	remove_space(ch);
	printf("%s\n",ch);*///去除空格
	
	return 0;
}
